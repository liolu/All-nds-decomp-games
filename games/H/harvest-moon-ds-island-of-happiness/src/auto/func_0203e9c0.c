#include "m2c.h"

s32 func_0200195c();                    /* extern */
M2C_UNK func_020032d0();         /* extern */
void *func_0203c868();            /* extern */
s32 func_0203f048(); /* extern */
s32 func_0203f410();         /* extern */
s32 func_0203f6a4();     /* extern */
s32 func_0203f7d0(); /* extern */
extern M2C_UNK data_020cf8e8;
extern M2C_UNK data_020cf8f8;

void *func_0203e9c0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4, s16 arg5) {
    void *temp_r0;

    temp_r0                           = func_0203c868(0x17C, &data_020cf8e8);
    M2C_FIELD(temp_r0, s32 *, 0x2C)   = func_0203f6a4(temp_r0 + 0x48, arg2, temp_r0 + 0x38, temp_r0 + 0x3C, temp_r0 + 0x22);
    M2C_FIELD(temp_r0, s32 *, 0x24)   = func_0203f048(temp_r0 + 0x58, temp_r0 + 0x54, arg0, temp_r0 + 0x7C, temp_r0 + 0x34,
                                                      temp_r0 + 0x21, M2C_FIELD(temp_r0, s32 *, 0x38));
    M2C_FIELD(temp_r0, s32 *, 0x28)   = func_0203f410(temp_r0 + 0x80, arg1, temp_r0 + 0x94);
    M2C_FIELD(temp_r0, s32 *, 0x30)   = func_0203f7d0(temp_r0 + 0x4C, arg3, temp_r0 + 0x44, temp_r0 + 0x20);
    M2C_FIELD(temp_r0, s32 *, 0x40)   = -1;
    M2C_FIELD(temp_r0, void **, 0x50) = NULL;
    M2C_FIELD(temp_r0, void **, 0x50) = func_0203c868(0x58, &data_020cf8f8);
    func_020032d0(M2C_FIELD(temp_r0, void **, 0x50), func_0200195c(M2C_FIELD(temp_r0, s32 *, 0x4C), 0),
                  M2C_FIELD(temp_r0, void **, 0x48));
    M2C_FIELD(temp_r0, s16 *, 2)     = 0;
    M2C_FIELD(temp_r0, s32 *, 4)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 8)     = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = (s32) (arg4 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x10)  = (s32) (arg5 << 0xC);
    M2C_FIELD(temp_r0, s8 *, 0x1E)   = 0x1F;
    M2C_FIELD(temp_r0, s16 *, 0x178) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0)     = (u16) *M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u16 **, 4);
    return temp_r0;
}
