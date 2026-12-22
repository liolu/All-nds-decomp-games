/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
void *func_0202b664();                           /* extern */
M2C_UNK func_0206bfa0();                     /* extern */
M2C_UNK func_0206c054();                     /* extern */
s32 func_0206c0b0();                                /* extern */
M2C_UNK func_0206c1a8();                     /* extern */
void *func_0206f7ac();                              /* extern */
M2C_UNK func_0207072c();                            /* extern */
M2C_UNK func_020708a0();                            /* extern */
M2C_UNK func_02070a1c();                            /* extern */

void func_02070614(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5                                                     = func_0206f7ac();
    temp_r0                                                     = func_0202b664(0x4A4);
    M2C_FIELD(temp_r5, void **, 0x1E0)                          = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x48C)                            = 0;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x490) = 0;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x494) = 0;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x498) = 0;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s8 *, 0x49C)  = 0x1F;
    func_020060d8(M2C_FIELD(temp_r5, void **, 0x1E0) + 0x468, 0, 0x24);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x468) = -0x80;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x474) = 0x28;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x480) = 0x80;
    func_0206c1a8(0);
    func_0206bfa0(0);
    if (func_0206c0b0() != 0) {
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x4A0) = 0;
    } else {
        func_0206c054(0);
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1E0), s32 *, 0x4A0) = 1;
    }
    func_0207072c();
    func_020708a0();
    func_02070a1c();
}
