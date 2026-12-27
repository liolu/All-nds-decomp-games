#include "m2c.h"

s32 func_0203366c();                    /* extern */
s32 func_ov002_021b54d0(); /* extern */
s32 func_ov002_021b5504(); /* extern */
extern s32 data_020f57c0;
extern M2C_UNK data_ov002_021db5dc;

void func_ov002_021b5570(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0) =
        func_ov002_021b5504(arg0, arg1, 0x70, arg2, func_0203366c(data_020f57c0, arg3));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 4) = func_ov002_021b54d0(arg0, arg1, 0x68, arg2, &data_ov002_021db5dc);
}
