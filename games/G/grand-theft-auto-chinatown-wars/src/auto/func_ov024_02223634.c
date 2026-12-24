/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov024_02220f20();
void func_ov024_02221354();
void func_ov024_02220e78();
s32 func_ov024_02223634(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    func_ov024_02220f20(arg0 + 0x20);
    func_ov024_02221354(arg0 + 0x20, 0x4C6, 9, 0x40, /* extra? */ M2C_FIELD(arg0, s32 *, 0x34), /* extra? */ 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_ov024_02220e78(arg0);
    return 1;
}
