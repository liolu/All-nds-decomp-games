#include "m2c.h"

M2C_UNK MSL_DeleteArray(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK ObjMeshFrame_Destruct;

void *WavefrontObjData_Destruct(void *arg0) {
    MSL_DeleteArray(M2C_FIELD(arg0, s32 *, 0xC), 0x18, 8, &ObjMeshFrame_Destruct);
    return arg0;
}
