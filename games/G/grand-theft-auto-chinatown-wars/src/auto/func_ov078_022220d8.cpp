/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020b400c(...);        
s32 func_ov078_02221fe8(...);                       
M2C_UNK func_ov078_02222208(...);        
s32 func_ov078_02222214(...);                       
s32 func_ov078_0222221c(...);                       
s8 *func_ov078_02222224(...);                     
M2C_UNK func_ov078_02222228(...);                   
M2C_UNK func_ov078_02222238(...);              
M2C_UNK func_ov078_02222244(...);        
M2C_UNK func_ov078_02222250(...);                   
M2C_UNK func_ov078_02222268(...);                   
s32 func_ov078_02222280(...);                       
M2C_UNK func_ov078_02222288(...);                   
s32 func_ov078_02222298(...);                       
M2C_UNK func_ov078_022222a0(...);                   
s32 func_ov078_022222b0(...);    
s32 func_ov078_02222310(...);               

void func_ov078_022220d8(s8 *arg0) {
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
    if (func_ov078_02221fe8(var_r4) != 0) {
        func_ov078_02222208(sp14, var_r4);
        if ((func_020a74d8(sp14) != 0) || (func_ov078_02222214(var_r4) != 0)) {
            var_r7 = (s32) (1);
        } else {
            var_r7 = (s32) (0);
        }
        func_020a2660(sp14);
        if (var_r7 != 0) {
            if (func_ov078_0222221c(var_r4) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0xD9C) != 0) && (M2C_FIELD(func_ov078_02222224(var_r4), s32 *, 0x34) == 3)) {
                    func_ov078_02222228(var_r4);
                }
            } else {
                temp_r0 = (s32) (func_ov078_02222310(arg0, var_r6));
                if (temp_r0 != -1) {
                    temp_r3 = (s32) (temp_r0 * 0x38);
                    M2C_FIELD((arg0 + temp_r3), s32 *, 0x6B8) = (s32) (2);
                    func_ov078_02222238(var_r4, sp0 + temp_r3);
                    func_ov078_02222244(spC, var_r4);
                    func_020b400c(sp4, spC);
                    temp_r7 = (s32) (func_ov078_022222b0(arg0, sp4, temp_r0));
                    func_020a2660(sp4);
                    func_02016c68(spC);
                    if (temp_r7 != 0) {
                        func_ov078_02222250(var_r4);
                    } else {
                        func_ov078_02222268(var_r4);
                    }
                } else if (func_ov078_02222280(var_r4) == 0) {
                    func_ov078_02222288(var_r4);
                }
            }
        }
    } else if (func_ov078_02222298(var_r4) != 0) {
        func_ov078_022222a0(var_r4);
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
