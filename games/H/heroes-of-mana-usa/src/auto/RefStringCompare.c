#include "m2c.h"

M2C_UNK MSL_StricmpThunk(s32, s32);                    /* extern */

void RefStringCompare(s32 *arg0, s32 *arg1) {
    MSL_StricmpThunk(*arg0, *arg1);
}
