#include "m2c.h"

void *DLAddFront(void **list, void *cell) {
    M2C_FIELD(cell, void ***, 4) = list;
    M2C_FIELD(cell, s32 *, 0)    = 0;
    if (list != NULL) {
        *list = cell;
    }
    return cell;
}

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
