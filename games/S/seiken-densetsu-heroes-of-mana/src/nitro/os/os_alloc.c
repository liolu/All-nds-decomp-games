#include "m2c.h"

void **DLExtract(void **list, void *cell) {
    void **prev;
    void *next;

    prev = M2C_FIELD(cell, void ***, 4);
    if (prev != NULL) {
        *prev = M2C_FIELD(cell, void **, 0);
    }
    next = M2C_FIELD(cell, void **, 0);
    if (next == NULL) {
        return M2C_FIELD(cell, void ***, 4);
    }
    M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(cell, void ***, 4);
    return list;
}

void *DLAddFront(void **arg0, void *arg1) {
    M2C_FIELD(arg1, void ***, 4) = arg0;
    M2C_FIELD(arg1, s32 *, 0)    = 0;
    if (arg0 != NULL) {
        *arg0 = arg1;
    }
    return arg1;
}