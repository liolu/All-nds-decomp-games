/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202be10();                        /* extern */

void func_0206d29c(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x168) = (s32) M2C_FIELD(arg1, u8 *, 0x16);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x170) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x174) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x184) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x188) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18C) = (s32) M2C_FIELD(arg1, u16 *, 0x14);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x190) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    temp_r4                                              = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r4, s32 *, 0x16C) = func_0202be10(M2C_FIELD(temp_r4, s32 *, 0x170), M2C_FIELD(temp_r4, s32 *, 0x174));
    temp_r2                          = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r2, s32 *, 0x1C0) = (s32) M2C_FIELD(temp_r2, s32 *, 0x18C);
}
