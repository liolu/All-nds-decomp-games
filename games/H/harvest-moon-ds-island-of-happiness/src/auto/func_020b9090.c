#include "m2c.h"

M2C_UNK func_020576d0();             /* extern */
M2C_UNK func_020b9444();                      /* extern */
s32 func_020b94bc();                          /* extern */
M2C_UNK func_020b9580();                      /* extern */
extern u16 data_02107c2e;
extern s32 data_0216bd2c;

s32 func_020b9090(void *arg0) {
    s32 var_r6;
    u8 temp_r0;
    void *var_r7;

    if (data_02107c2e & 0x100) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x2CC);
        if ((u32) temp_r0 < 0x18U) {
            M2C_FIELD(arg0, u8 *, 0x2CC) = (u8) (temp_r0 + 1);
        }
        data_0216bd2c += 0x10;
    }
    func_020b9444(arg0);
    if (func_020b94bc(arg0) != 0) {
        func_020b9580(arg0);
    }
    var_r7 = arg0 + 0x2C;
    var_r6 = 0;
    do {
        func_020576d0(var_r7, 0x2000);
        var_r6 += 1;
        var_r7 += 0x38;
    } while (var_r6 < 0xC);
    M2C_FIELD(arg0, u16 *, 0x2D4) = (u16) (M2C_FIELD(arg0, u16 *, 0x2D4) + 1);
    return 1;
}
