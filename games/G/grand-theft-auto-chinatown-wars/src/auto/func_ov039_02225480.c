/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov039_02223c80();
void func_020a3818();
s32 func_ov039_022255d4();
void func_ov039_02225544();
void func_020b01b8();
extern s32 data_ov039_02226efc;
extern M2C_UNK data_ov039_02226f6c;

void func_ov039_02225480(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    var_r7 = &data_ov039_02226f6c;
    var_r6 = &data_ov039_02226efc;
    var_r4 = 0;
    do {
        if (var_r4 == 0) {
            func_ov039_02223c80((s32) sp10, arg0 + 0x1538);
            func_020a3818((s32) sp30, (s32) var_r7);
            func_ov039_02225544(func_ov039_022255d4(arg0 + 0x400, var_r4), (s32) sp10, (s32) sp30, *var_r6);
            func_020b01b8((s32) sp10);
        } else if (var_r4 == 1) {
            func_ov039_02223c80((s32) sp8, arg0 + 0x1520);
            func_020a3818((s32) sp24, (s32) var_r7);
            func_ov039_02225544(func_ov039_022255d4(arg0 + 0x400, var_r4), (s32) sp8, (s32) sp24, *var_r6);
            func_020b01b8((s32) sp8);
        } else {
            func_ov039_02223c80((s32) sp0, arg0 + 0x1528);
            func_020a3818((s32) sp18, (s32) var_r7);
            func_ov039_02225544(func_ov039_022255d4(arg0 + 0x400, var_r4), (s32) sp0, (s32) sp18, *var_r6);
            func_020b01b8((s32) sp0);
        }
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 3);
}
