/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204bdec();            /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_0206d8bc();       /* extern */
s32 func_020a0c5c();                                /* extern */
M2C_UNK func_020a0e74();                     /* extern */
s32 func_020ba00c();                                /* extern */
M2C_UNK func_020ba19c();                         /* extern */
void *func_020bbd4c();                              /* extern */
M2C_UNK func_020d5690();                         /* extern */
M2C_UNK func_020d56a8(); /* extern */

void func_020bc1a4(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_020bbd4c();
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = func_020693f8(6);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    func_0206d8bc(M2C_FIELD(arg0, s32 *, 0x78), 5, -1);
    func_020a0e74(0);
    func_020d56a8(M2C_FIELD(arg0, s32 *, 0xC), func_020a0c5c(), 0, 0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x10) = func_020ba00c();
    func_020d5690(M2C_FIELD(arg0, s32 *, 0xC));
    func_020ba19c(M2C_FIELD(temp_r0, s32 *, 0x10));
    M2C_FIELD(temp_r0, s32 *, 0) = 1;
    func_0204bdec(0x1E, 0);
    func_0204bdec(0x1E, 1);
}
