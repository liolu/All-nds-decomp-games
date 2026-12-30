#include "m2c.h"

M2C_UNK MSL_OperatorDelete();                            /* extern */

s32 EnvelopeFCurvePlayer_DeleteDtor(s32 arg0) {
    MSL_OperatorDelete();
    return arg0;
}
