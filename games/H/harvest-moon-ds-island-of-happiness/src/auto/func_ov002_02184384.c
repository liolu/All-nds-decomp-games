#include "m2c.h"

s32 func_02068d8c();                   /* extern */
M2C_UNK func_02097db4();                            /* extern */
M2C_UNK func_ov002_0218453c();                /* extern */
extern M2C_UNK data_ov002_021a3d04;

void *func_ov002_02184384(void *arg0, s32 arg1, void *arg2) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3d04;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, u16 *, 0x14)   = (u16) M2C_FIELD(arg2, u16 *, 4);
    M2C_FIELD(arg0, u8 *, 0x16)    = (u8) M2C_FIELD(arg2, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0x17)    = (u8) M2C_FIELD(arg2, u8 *, 7);
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = func_02068d8c(M2C_FIELD(arg0, s32 *, 0x10), (s16) (M2C_FIELD(arg0, u8 *, 0x16) + 0x20),
                                                   (s16) (M2C_FIELD(arg0, u8 *, 0x17) + 0x18));
    func_ov002_0218453c(arg0);
    return arg0;
}
