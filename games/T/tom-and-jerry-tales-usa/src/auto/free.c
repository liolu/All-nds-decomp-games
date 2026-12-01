#include "m2c.h"

M2C_UNK __sys_free();

void free(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    __sys_free();
}
