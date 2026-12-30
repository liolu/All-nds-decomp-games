#include "m2c.h"

s32 MSL_Free();

void MSL_OperatorDelete(s32 ptr) {
    if (ptr == 0) {
        return;
    }
    MSL_Free();
}
