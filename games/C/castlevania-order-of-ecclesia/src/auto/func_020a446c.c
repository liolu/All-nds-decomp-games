#include "m2c.h"

void *func_0202bde4();                              /* extern */
s32 func_02033320();                /* extern */
M2C_UNK func_02041368();        /* extern */
void *func_0206bc64(); /* extern */
extern M2C_UNK func_0206ba6c;
extern M2C_UNK func_0206bd8c;

void func_020a446c(M2C_UNK arg0) {
    s32 var_r8;
    u8 temp_r9;
    void *temp_r0;

    temp_r9 = M2C_FIELD(func_0202bde4(), u8 *, 3);
    var_r8  = 0;
    if ((s32) temp_r9 <= 0) {
        return;
    }
    do {
        temp_r0 = func_0206bc64(arg0, 0, 0x40, 0x60);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0206bd8c;
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0206ba6c;
            func_02041368(arg0, temp_r0, var_r8);
            M2C_FIELD(temp_r0, s32 *, 0x3C) = func_02033320(-0x2000, 0x2000);
            M2C_FIELD(temp_r0, s32 *, 0x40) = func_02033320(-0x5000, -0x2000);
            M2C_FIELD(temp_r0, s32 *, 0x4C) = 0x200;
            M2C_FIELD(temp_r0, s16 *, 0x6A) = (s16) func_02033320(-0x800, 0x800);
            M2C_FIELD(temp_r0, s16 *, 0x1C) = 0x10;
        }
        var_r8 += 1;
    } while (var_r8 < (s32) temp_r9);
}
