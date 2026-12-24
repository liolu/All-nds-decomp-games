/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020b7848(...);           
s8 *func_ov077_02223858(...);             
M2C_UNK func_ov077_02224e88(...);                
M2C_UNK func_ov077_02224e90(...); 

void func_ov077_02224b70(s8 *arg0) {
    s32 sp114[3];
    s32 sp108[3];
    s32 spFC[3];
    s32 spF0[3];
    s32 spE4[3];
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spAC[2];
    s32 spA8[1];
    s32 spA4[1];
    s32 spA0[1];
    s32 sp98[2];
    s32 sp94[1];
    s32 sp90[1];
    s32 sp8C[1];
    s32 sp84[2];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp70[2];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp5C[2];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x394) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x394) = (u8) (1U);
    func_ov077_02224e88(arg0 + 0x1FC);
    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020b7848(spAC, arg0 + 0x5C);
        func_02001970(spA8, 0xFFFFF800);
        func_02001970(spA4, 0);
        func_02001970(spA0, 0x1000);
        func_02001c34(sp114, spA8, spA4, spA0);
        func_ov077_02224e90(arg0 + 0x1FC, spAC, 0, sp114);
        func_02016c74(spAC);
        func_020b7848(sp98, arg0 + 0x5C);
        func_02001970(sp94, 0x800);
        func_02001970(sp90, 0x2800);
        func_02001970(sp8C, 0xB33);
        func_02001c34(sp108, sp94, sp90, sp8C);
        func_ov077_02224e90(arg0 + 0x1FC, sp98, 1, sp108);
        func_02016c74(sp98);
        func_020b7848(sp84, arg0 + 0x5C);
        func_02001970(sp80, 0);
        func_02001970(sp7C, 0xFFFFD800);
        func_02001970(sp78, 0xB33);
        func_02001c34(spFC, sp80, sp7C, sp78);
        func_ov077_02224e90(arg0 + 0x1FC, sp84, 2, spFC);
        func_02016c74(sp84);
    }
    var_r4 = (s32) (0);
loop_6:
    func_ov077_02223858(arg0 + 0x334, var_r4);
    if ((func_020a74d8() == 0) || (func_ov077_02223858(arg0 + 0x334, var_r4), (func_020a6f30() == 0))) {

    } else if (var_r4 == 0) {
        func_020b7848(sp70, func_ov077_02223858(arg0 + 0x334, var_r4));
        func_02001970(sp6C, 0xFFFFF800);
        func_02001970(sp68, 0);
        func_02001970(sp64, 0x2800);
        func_02001c34(spF0, sp6C, sp68, sp64);
        func_ov077_02224e90(arg0 + 0x1FC, sp70, 3, spF0);
        func_02016c74(sp70);
        func_020b7848(sp5C, func_ov077_02223858(arg0 + 0x334, var_r4));
        func_02001970(sp58, 0x800);
        func_02001970(sp54, 0x3800);
        func_02001970(sp50, 0x2000);
        func_02001c34(spE4, sp58, sp54, sp50);
        func_ov077_02224e90(arg0 + 0x1FC, sp5C, 4, spE4);
        func_02016c74(sp5C);
        func_020b7848(sp48, func_ov077_02223858(arg0 + 0x334, var_r4));
        func_02001970(sp44, 0x1000);
        func_02001970(sp40, 0xFFFFD000);
        func_02001970(sp3C, 0x2800);
        func_02001c34(spD8, sp44, sp40, sp3C);
        func_ov077_02224e90(arg0 + 0x1FC, sp48, 5, spD8);
        func_02016c74(sp48);
    } else {
        func_020b7848(sp34, func_ov077_02223858(arg0 + 0x334, var_r4));
        func_02001970(sp30, 0x1000);
        func_02001970(sp2C, 0);
        func_02001970(sp28, 0x2800);
        func_02001c34(spCC, sp30, sp2C, sp28);
        func_ov077_02224e90(arg0 + 0x1FC, sp34, 6, spCC);
        func_02016c74(sp34);
        func_020b7848(sp20, func_ov077_02223858(arg0 + 0x334, var_r4));
        func_02001970(sp1C, 0xFFFFF800);
        func_02001970(sp18, 0x2800);
        func_02001970(sp14, 0x2000);
        func_02001c34(spC0, sp1C, sp18, sp14);
        func_ov077_02224e90(arg0 + 0x1FC, sp20, 7, spC0);
        func_02016c74(sp20);
        func_020b7848(spC, func_ov077_02223858(arg0 + 0x334, var_r4));
        func_02001970(sp8, 0);
        func_02001970(sp4, 0xFFFFC800);
        func_02001970(sp0, 0x2800);
        func_02001c34(spB4, sp8, sp4, sp0);
        func_ov077_02224e90(arg0 + 0x1FC, spC, 8, spB4);
        func_02016c74(spC);
    }
    var_r4 += 1;
    if (var_r4 < 2) {
        goto loop_6;
    }
}
}
