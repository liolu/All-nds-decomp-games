#include "m2c.h"

M2C_UNK MSL_OperatorDelete();                            /* extern */

s32 ObjMeshFrame_DeleteDtor(s32 arg0) {
    MSL_OperatorDelete();
    return arg0;
}
