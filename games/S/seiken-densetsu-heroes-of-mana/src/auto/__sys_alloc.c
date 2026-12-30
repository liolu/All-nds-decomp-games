#include "m2c.h"

M2C_UNK OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);

void __sys_alloc(M2C_UNK arg0) {
    OS_AllocFromHeap(0, -1, arg0);
}
