/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov153_02236a84();
void func_ov153_02235b28();
void func_ov153_022351e8();
void func_ov153_02235784();
void func_ov153_022389ac(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x338) = 4;
        func_ov153_02235b28(arg0 + 0x2F0, func_ov153_02236a84(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xA));
        func_ov153_022351e8(arg0 + 0x2F0, 0);
        return;
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0x338) = 3;
        func_ov153_02235b28(arg0 + 0x2F0, func_ov153_02236a84(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xB));
        func_ov153_02235784(arg0 + 0x2F0);
        return;
    }
}
