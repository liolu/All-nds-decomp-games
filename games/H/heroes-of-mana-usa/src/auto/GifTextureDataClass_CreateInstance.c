#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 TexAnimData_Construct();
extern M2C_UNK gGifTextureDataVtable;

s32 **GifTextureDataClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x10);
    if (obj != NULL) {
        TexAnimData_Construct();
        *obj = &gGifTextureDataVtable;
    }
    return obj;
}
