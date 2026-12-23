/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205b4d8();                             /* extern */
M2C_UNK func_ov002_020e19f0();              /* extern */
s32 func_ov002_020e7b98();               /* extern */
extern s32 data_020a78a4;
extern s32 data_020a78dc;

void func_020364f0(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        func_ov002_020e19f0(M2C_FIELD(arg0, s32 *, 0x15C), -1);
        return;
    }
    if ((func_0205b4d8(data_020a78a4) == 0) || (func_ov002_020e7b98(data_020a78dc, arg0) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
            M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (M2C_FIELD(arg0, s32 *, 0xF8) + arg1);
            func_ov002_020e19f0(M2C_FIELD(arg0, s32 *, 0x15C), M2C_FIELD(arg0, s32 *, 0xF8));
        }
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (M2C_FIELD(arg0, s32 *, 0xF4) + 1);
        }
    }
}
