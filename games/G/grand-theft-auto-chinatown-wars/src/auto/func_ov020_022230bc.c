/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_022227a0();
void func_ov020_02222f94();
s32 func_020a74f0();
void func_02016c68();
void func_02001c44();
void func_020a6cf8();
s32 func_020be1d4();
void func_02001ff8();
void func_ov020_022231ac();
void func_ov020_02223438();
void func_ov020_022231fc();
void func_020a2a74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
s32 func_ov020_022230bc(void *arg0, unsigned char arg1) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    unsigned short sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r7;
    void *var_r5;
    sp0    = arg1;
    var_r4 = (sp4 = 0);
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x274)))) > 0) {
        var_r5 = arg0 + 0x1C;
        do {
            if (func_ov020_022227a0(var_r5) != 0) {
                func_ov020_02222f94(spC, var_r5);
                if (func_020a74f0(spC) == 0) {
                    var_r7 = 1;
                } else {
                    var_r7 = 0;
                }
                func_02016c68(spC);
                if (var_r7 != 0) {
                    func_02001c44(sp50);
                    func_020a6cf8(sp38, &data_021ec67c);
                    if (func_020be1d4(&data_021ebfe9, sp38, sp50, 0) != 0) {
                        func_02001ff8(sp2C, sp50);
                        func_ov020_022231ac(var_r5, sp2C);
                        sp4 = 1;
                    }
                }
            } else if (sp0 != 0) {
                func_02001c44(sp44);
                func_020a6cf8(sp20, &data_021ec67c);
                if (func_020be1d4(&data_021ebfe9, sp20, sp44, 0)) {
                    func_ov020_02223438(sp8, arg0 + 0x26C);
                    func_ov020_022231fc(var_r5, sp8, *((s32 *) (((s8 *) arg0) + 0x270)));
                    func_020a2a74(sp8);
                    func_02001ff8(sp14, sp44);
                    func_ov020_022231ac(var_r5, sp14);
                    sp4 = 1;
                }
            }
            var_r4 = var_r4 + 1;
            var_r5 += 0xC0;
        } while (var_r4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x274)))));
    }
    return sp4;
}
