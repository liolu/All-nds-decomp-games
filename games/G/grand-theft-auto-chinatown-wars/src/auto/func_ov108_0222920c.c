/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov108_022291d0();
s32 func_ov108_02226a94();
void func_020b7848();
s32 func_ov108_02227000();
void func_ov108_02228cd4();
void func_02016c74();
s32 func_ov108_02226a70();
void func_ov108_02226a64();
void func_020a3818();
void func_ov108_022293b0();
s32 func_ov108_022293c8();
void func_020a68c8();
void func_ov108_022293d0();
void func_02016cf4();
void func_ov108_02228248();
void func_020ad218();
void func_02016c68();
void func_ov108_022293f4();
void func_ov108_022282dc();
extern M2C_UNK data_ov108_0222d094;

void func_ov108_0222920c(s32 arg0) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;

    func_ov108_022291d0(arg0);
    func_020b7848(sp30, func_ov108_02226a94(arg0 + 0x4B0, 2));
    func_ov108_02228cd4(func_ov108_02227000(arg0 + 0x4D0, 0), 0x40100000, 1, sp30);
    func_02016c74(sp30);
    func_ov108_02226a64(sp28, func_ov108_02226a70(arg0 + 0x380, 1));
    func_ov108_02228cd4(func_ov108_02227000(arg0 + 0x4D0, 1), 0x40100000, 1, sp28);
    func_02016c74(sp28);
    func_020b7848(sp20, func_ov108_02226a94(arg0 + 0x4B0, 3));
    func_ov108_02228cd4(func_ov108_02227000(arg0 + 0x4D0, 2), 0x40100000, 1, sp20);
    func_02016c74(sp20);
    func_020a3818(sp38, &data_ov108_0222d094);
    func_ov108_022293b0(func_ov108_02227000(arg0 + 0x4D0, 3), sp38);
    func_ov108_02226a64(sp18, func_ov108_02226a70(arg0 + 0x380, 0));
    func_ov108_02228cd4(func_ov108_02227000(arg0 + 0x4D0, 4), 0x40100000, 1, sp18);
    func_02016c74(sp18);
    func_020a68c8(sp10, func_ov108_022293c8(arg0 + 0xC78, 0));
    func_ov108_022293d0(func_ov108_02227000(arg0 + 0x4D0, 3), sp10);
    func_02016cf4(sp10);
    func_020a68c8(sp8, func_ov108_022293c8(arg0 + 0xC78, 1));
    func_ov108_022293d0(func_ov108_02227000(arg0 + 0x4D0, 3), sp8);
    func_02016cf4(sp8);
    var_r4 = 0;
    do {
        {
            s32 *obj = (s32 *) func_ov108_022293c8(arg0 + 0xC78, var_r4);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov108_02228248(sp0, func_ov108_02227000(arg0 + 0x4D0, var_r4_2));
        func_020ad218(sp0, 0x14);
        func_02016c68(sp0);
        func_ov108_022293f4(func_ov108_02227000(arg0 + 0x4D0, var_r4_2));
        func_ov108_022282dc(func_ov108_02227000(arg0 + 0x4D0, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
}
