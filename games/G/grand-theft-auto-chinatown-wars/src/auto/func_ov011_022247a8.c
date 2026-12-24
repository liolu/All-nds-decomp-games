/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov011_022249b4();
s32 func_ov011_02224888();
void func_ov011_02224890();
s32 func_ov011_02224930();
s32 func_ov011_0222493c();
s32 func_020b39b8();
s32 func_020a8474();
s32 func_020a845c();
void func_020a82e4();
void func_020be378();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;

void func_ov011_022247a8(s32 arg0, s32 arg1) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;

    func_ov011_022249b4(arg0, 0);
    if (func_ov011_02224888(arg0 + 0x124) != 0) {
        if (arg1 != 0) {
            func_ov011_02224890(arg0);
            temp_r5 = func_ov011_02224930(arg0 + 0x124);
            sp18    = _s32_div_f(0x64 * temp_r5, func_ov011_0222493c(arg0 + 0x124));
            temp_r1 = ((func_020b39b8(&data_021ebff0)) % (5));
            sp14    = temp_r1;
            if (temp_r1 == 0) {
                sp14 = 5;
            }
            sp10    = 5;
            temp_r4 = func_020a8474(&data_021ec7a8, 0x4C2);
            func_020a82e4(&data_021ec7a8, temp_r4, func_020a845c(&data_021ec7a8, 0x4C3, &sp14, &sp10, &sp18, 0, 0), 1, 0x5A, 1,
                          1, 0);
            func_020be378(&data_021ebfe9, 1, 4, 0);
            return;
        }
        func_020be378(&data_021ebfe9, 0, 4, 0);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 4, 0);
}
