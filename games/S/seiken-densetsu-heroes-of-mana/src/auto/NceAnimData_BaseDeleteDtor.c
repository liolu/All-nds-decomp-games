#include "m2c.h"

M2C_UNK MSL_OperatorDelete();                            /* extern */

s32 NceAnimData_BaseDeleteDtor(s32 arg0) {
    MSL_OperatorDelete();
    return arg0;
}
