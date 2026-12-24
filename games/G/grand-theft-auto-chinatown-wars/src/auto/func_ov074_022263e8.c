/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
void func_020a77cc();
s32 func_020a6c54();
void func_020a6bcc();
s32 func_ov074_02226238();
s32 func_020b7be4();
s32 func_020a7508();
void func_020a6ff0();
void func_020abf34();
extern M2C_UNK data_021ec67c;

void func_ov074_022263e8(s32 arg0) {
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a77cc(sp0, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6c54(sp0, &data_021ec67c) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_020a6bcc(sp0);
    }
    if ((var_r4 != 0) && (func_020a74d8(func_ov074_02226238(arg0 + 0x2C, 0)) != 0) &&
        (func_020a6f30(func_ov074_02226238(arg0 + 0x2C, 0)) != 0)) {
        if (func_020b7be4(arg0 + 0x1C) < 0xA0) {
            if (func_020a7508(func_ov074_02226238(arg0 + 0x2C, 0)) != 0) {
                func_020a6ff0(func_ov074_02226238(arg0 + 0x2C, 0));
            }
            func_020abf34(func_ov074_02226238(arg0 + 0x2C, 0), 0);
            {
                s32 *obj = (s32 *) func_ov074_02226238(arg0 + 0x2C, 0);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        if (func_020b7be4(arg0 + 0x1C) < 0x46) {
            if (func_020a7508(func_ov074_02226238(arg0 + 0x2C, 1)) != 0) {
                func_020a6ff0(func_ov074_02226238(arg0 + 0x2C, 1));
            }
            func_020abf34(func_ov074_02226238(arg0 + 0x2C, 1), 0);
            {
                s32 *obj = (s32 *) func_ov074_02226238(arg0 + 0x2C, 1);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
    }
}
