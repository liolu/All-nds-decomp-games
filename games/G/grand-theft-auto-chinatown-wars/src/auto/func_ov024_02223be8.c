/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac084();                   /* extern */
M2C_UNK func_020ac094();               /* extern */
M2C_UNK func_020ad884();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov024_02223be8(void *arg0, s32 arg1) {
    s32 temp_r1;
    u8 var_r4;
    void *temp_r2;

    if (arg1 != 0) {
        func_020abf34(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0));
        func_020ad884(&data_021ec67c, M2C_FIELD(arg0, s32 *, 4));
    }
    func_020ac084(&data_021ec67c);
    var_r4 = 0;
    do {
        temp_r2 = arg0 + (var_r4 * 4);
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 8);
        if ((temp_r1 != 0x1D) && (temp_r1 != 0x19) && (temp_r1 != 0x18)) {
            func_020abffc(&data_021ec67c, temp_r1, M2C_FIELD(temp_r2, s32 *, 0x34), 1);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0xBU);
    func_020ac094(&data_021ec67c, M2C_FIELD(arg0, u8 *, 0x60));
}
