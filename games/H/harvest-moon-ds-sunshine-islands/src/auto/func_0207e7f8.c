#include "m2c.h"

s32 func_0207cbf8();                                /* extern */
M2C_UNK func_0207cd44();                            /* extern */
s32 func_0207ea00();                        /* extern */
s32 func_0207ea34();                        /* extern */
s32 func_0207ea74();                         /* extern */
s32 func_0207eab4();                         /* extern */
M2C_UNK func_02080638();                /* extern */

void func_0207e7f8(void *arg0) {
    s32 temp_r0;
    void *temp_r5;

    func_02080638(arg0 + 0x24, 4);
    func_0207cd44();
    temp_r0                      = func_0207cbf8();
    temp_r5                      = *M2C_FIELD(arg0, void ***, 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = func_0207ea00(temp_r0, temp_r5 + 4);
    M2C_FIELD(arg0, s32 *, 0x28) = func_0207ea34(temp_r0, M2C_FIELD(temp_r5, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0207ea74(temp_r0, M2C_FIELD(temp_r5, s8 *, 0x12));
    M2C_FIELD(arg0, s32 *, 0x30) = func_0207eab4(temp_r0, M2C_FIELD(temp_r5, s8 *, 0x13));
}
