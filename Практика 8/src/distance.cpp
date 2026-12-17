#include <Python.h>
#include <cmath>
#include <ctime>

using namespace std;

static PyObject* distance(PyObject* self, PyObject* args)
{
    PyObject* a;
    PyObject* b;

    if (!PyArg_ParseTuple(args, "OO", &a, &b))
        return nullptr;

    if (!PyList_Check(a) or !PyList_Check(b))
    {
        PyErr_SetString(PyExc_TypeError, "error list");
        return nullptr;
    }

    Py_ssize_t size = PyList_Size(a);

    if (size != PyList_Size(b))
    {
        PyErr_SetString(PyExc_ValueError, "error vector lengths");
        return nullptr;
    }

    clock_t start_time = clock();
    double sum = 0;

    for (Py_ssize_t i = 0; i < size; i++)
    {
        PyObject* temp1 = PyList_GetItem(a, i);
        if (!temp1)
            return nullptr;
        double x = PyFloat_AsDouble(temp1);
        if (PyErr_Occurred())
            return nullptr;

        PyObject* temp2 = PyList_GetItem(b, i);
        if (!temp2)
            return nullptr;
        double y = PyFloat_AsDouble(temp2);
        if (PyErr_Occurred())
            return nullptr;

        double diff = x - y;
        sum += diff * diff;
    }

    double result = sqrt(sum);
    clock_t end_time = clock();
    double seconds = double(end_time - start_time) / CLOCKS_PER_SEC;

    return Py_BuildValue("(dd)", result, seconds);
}

static PyMethodDef vectors_funcs[] = {
    {"distance", (PyCFunction)distance, METH_VARARGS, "calculate distance"},
    {nullptr, nullptr, 0, nullptr}
};

static struct PyModuleDef vectors_module = {
    PyModuleDef_HEAD_INIT,
    "vectors",
    "сalculate distance between vectors",
    -1,
    vectors_funcs
};

PyMODINIT_FUNC PyInit_vectors(void)
{
    return PyModule_Create(&vectors_module);
}
