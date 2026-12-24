/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052f64();              /* extern */
M2C_UNK func_02062324();              /* extern */
s32 func_020abf24();                       /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020fbf14();                      /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_027e028c;

void func_020fbdac(void *arg0, s8 arg1) {
    s16 var_r0;

    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
    func_020ada7c(&data_021ec67c, 0, 1);
    M2C_FIELD(&data_027e028c, s8 *, 0x1C) = 1;
    if (func_020abf24(&data_021ec67c) > 0) {
        func_020ade9c(&data_021ec67c, 1);
    }
    func_020fbf14(arg0);
    if (func_020ada1c(&data_021ec67c) != 0) {
        var_r0 = 0x57;
    } else {
        var_r0 = 0xAF;
    }
    M2C_FIELD(arg0, s16 *, 0x2C) = var_r0;
    func_02052f64(&data_021e1a3c, 0);
    func_02062324(&data_021e1a48, 1);
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
}
