#include "m2c.h"

void func_0200dc40();
s32 func_0206dd24();
s32 func_0206de7c();
s32 func_02008a40();
s32 func_02062b60();
s32 func_020665ac();
s64 func_02057d74();
s32 func_02065fdc();
s32 func_020667e8();
void func_0200dcc4();
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c1a60;

s32 func_02070104(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s64 temp_ret;
    s32 var_r8;
    s32 var_r9;
    s32 var_r10;

    func_0200dc40(arg0);
    func_0206dd24(&data_021c1a60, 0);
    var_r8 = 0;
    var_r9 = 0x3E8000;
    do {
        temp_r0 = func_0206de7c(&data_021c1a60, 0xB);
        if (temp_r0 != 0) {
            var_r10 = temp_r0;
            if (temp_r0 != 0) {
                var_r10 = func_02008a40(temp_r0, &data_020940d0, &data_0209486c, -1);
            }
            temp_r4 = func_02062b60(var_r10);
            if (func_020665ac(var_r10) == 1) {
                temp_ret = func_02057d74(var_r10);
                if (((s32) temp_ret == 0) && (func_02065fdc(var_r10, (s32) (temp_ret >> 32)) == 1) && (temp_r4 <= (s32) (func_020667e8(var_r10) << 0xC)) && (temp_r4 <= var_r9)) {
                    var_r8 = temp_r0;
                    var_r9 = temp_r4;
                }
            }
        }
    } while (temp_r0 != 0);
    if (var_r8 != 0) {
        func_0200dcc4(arg0);
        return M2C_FIELD(var_r8, s32 *, 0x1C);
    }
    func_0200dcc4(arg0);
    return -1;
}
