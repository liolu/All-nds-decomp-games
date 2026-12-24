/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b2b0c();         /* extern */
s32 func_020b2b3c();                  /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_0220e3fc(void *arg0) {
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0x1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    M2C_FIELD(arg0, s8 *, 0x22) = 0;
    M2C_FIELD(arg0, s8 *, 0x23) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    M2C_FIELD(arg0, s8 *, 0x27) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    M2C_FIELD(arg0, s8 *, 0x2B) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s8 *, 0x2E) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    M2C_FIELD(arg0, s8 *, 0x41) = 0;
    M2C_FIELD(arg0, s8 *, 0x42) = 0;
    M2C_FIELD(arg0, s8 *, 0x43) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    if (func_020b2b3c(&data_021ebff0, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (func_020b2b3c(&data_021ebff0, 0xD) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    var_r5 = 0;
    do {
        func_020b2b0c(&data_021ebff0, var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 0x40);
}
