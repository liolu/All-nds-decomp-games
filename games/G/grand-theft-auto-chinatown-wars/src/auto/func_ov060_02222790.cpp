/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020b400c(...);        
s32 func_ov060_022226a0(...);                       
M2C_UNK func_ov060_022228c0(...);        
s32 func_ov060_022228cc(...);                       
s32 func_ov060_022228d4(...);                       
s8 *func_ov060_022228dc(...);                     
M2C_UNK func_ov060_022228e0(...);                   
M2C_UNK func_ov060_022228f0(...);              
M2C_UNK func_ov060_022228fc(...);        
M2C_UNK func_ov060_02222908(...);                   
M2C_UNK func_ov060_02222920(...);                   
s32 func_ov060_02222938(...);                       
M2C_UNK func_ov060_02222940(...);                   
s32 func_ov060_02222950(...);                       
M2C_UNK func_ov060_02222958(...);                   
s32 func_ov060_02222968(...);    
s32 func_ov060_022229c8(...);               

void func_ov060_02222790(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r6 = (s32) (0);
    var_r4 = (s32) (arg0 + 0x1C);
    sp0 = (s32) (arg0 + 0x684);
loop_1:
    if (func_ov060_022226a0(var_r4) != 0) {
        func_ov060_022228c0(sp14, var_r4);
        if ((func_020a74d8(sp14) != 0) || (func_ov060_022228cc(var_r4) != 0)) {
            var_r7 = (s32) (1);
        } else {
            var_r7 = (s32) (0);
        }
        func_020a2660(sp14);
        if (var_r7 != 0) {
            if (func_ov060_022228d4(var_r4) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0xD9C) != 0) && (M2C_FIELD(func_ov060_022228dc(var_r4), s32 *, 0x34) == 3)) {
                    func_ov060_022228e0(var_r4);
                }
            } else {
                temp_r0 = (s32) (func_ov060_022229c8(arg0, var_r6));
                if (temp_r0 != -1) {
                    temp_r3 = (s32) (temp_r0 * 0x38);
                    M2C_FIELD((arg0 + temp_r3), s32 *, 0x6B8) = (s32) (2);
                    func_ov060_022228f0(var_r4, sp0 + temp_r3);
                    func_ov060_022228fc(spC, var_r4);
                    func_020b400c(sp4, spC);
                    temp_r7 = (s32) (func_ov060_02222968(arg0, sp4, temp_r0));
                    func_020a2660(sp4);
                    func_02016c68(spC);
                    if (temp_r7 != 0) {
                        func_ov060_02222908(var_r4);
                    } else {
                        func_ov060_02222920(var_r4);
                    }
                } else if (func_ov060_02222938(var_r4) == 0) {
                    func_ov060_02222940(var_r4);
                }
            }
        }
    } else if (func_ov060_02222950(var_r4) != 0) {
        func_ov060_02222958(var_r4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x680) > var_r6) {
            M2C_FIELD(arg0, s32 *, 0x680) = (s32) (var_r6);
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x67C) - 1));
    }
    var_r6 += 1;
    var_r4 += 0x88;
    if (var_r6 < 0xC) {
        goto loop_1;
    }
}
}
