#include "m2c.h"

M2C_UNK func_0203650c();             /* extern */
M2C_UNK func_0206e8b4();                      /* extern */
s32 func_0206e92c();                          /* extern */
M2C_UNK func_0206e9f0();                      /* extern */
extern u16 data_020ec7fe;
extern s32 data_02151a9c;

s32 func_0206e500(void *arg0) {
    s32 var_r6;
    u8 temp_r0;
    void *var_r7;

    if (data_020ec7fe & 0x100) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x2CC);
        if ((u32) temp_r0 < 0x18U) {
            M2C_FIELD(arg0, u8 *, 0x2CC) = (u8) (temp_r0 + 1);
        }
        data_02151a9c += 0x10;
    }
    func_0206e8b4(arg0);
    if (func_0206e92c(arg0) != 0) {
        func_0206e9f0(arg0);
    }
    var_r7 = arg0 + 0x2C;
    var_r6 = 0;
    do {
        func_0203650c(var_r7, 0x2000);
        var_r6 += 1;
        var_r7 += 0x38;
    } while (var_r6 < 0xC);
    M2C_FIELD(arg0, u16 *, 0x2D4) = (u16) (M2C_FIELD(arg0, u16 *, 0x2D4) + 1);
    return 1;
}
