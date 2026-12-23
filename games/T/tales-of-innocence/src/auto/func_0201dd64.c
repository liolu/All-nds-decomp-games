/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6cc();                        /* extern */
extern M2C_UNK data_02076bbc;

void func_0201dd64(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    u8 var_r3;
    u8 var_r4;
    void *temp_r2;

    temp_r2 = (M2C_UNK *) ((s8 *) &data_02076bbc + (0x50 * arg2));
    var_r4  = 0x64;
    var_r3  = 0x64;
    switch (arg1) {
        case 0:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 8);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x10);
            break;
        case 2:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 9);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x11);
            break;
        case 4:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 0xA);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x12);
            break;
        case 5:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 0xB);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x13);
            break;
        case 6:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 0xC);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x14);
            break;
        case 8:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 0xD);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x15);
            break;
        case 9:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 0xE);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x16);
            break;
        case 7:
            var_r4 = M2C_FIELD(temp_r2, u8 *, 0xF);
            var_r3 = M2C_FIELD(temp_r2, u8 *, 0x17);
            break;
    }
    func_0200e6cc((var_r4 + func_0200e6cc((var_r3 - var_r4) * arg3, 0x32)) * arg0, 0x64);
}
