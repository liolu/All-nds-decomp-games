/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001960(...);        
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02002008(...);              
s32 func_020a15a0(...);            
M2C_UNK func_020a1984(...);                   
s32 func_020a2290(...);                  
M2C_UNK func_020a2608(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...);   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020a2a98(...);        
s32 func_020a2aa8(...);            
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020ac2c0(...);              
M2C_UNK func_020b400c(...);        
M2C_UNK func_020c1cbc(...);        

void func_ov073_02220f98(s8 *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;

    func_020ac2c0(sp18, arg0 + 0x30);
    func_020a2608(sp24, sp18);
    func_020a2a74(sp18);
    sp0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
    func_02002008(sp20, 0x270F);
    func_020a1984(sp1C);
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        var_r6 = (s32) (0);
        do {
            func_020a6cf8(sp50, sp24);
            func_020a2998(sp5C, sp50, M2C_FIELD(arg0, s32 *, 0x1C) + var_r6);
            func_020c1cbc(sp10, sp5C);
            func_020a2a98(sp1C, sp10);
            if (func_020a15a0(sp1C, sp20) != 0) {
                sp0 = (s32) (var_r4);
                func_02001960(sp20, sp1C);
            }
            var_r4 += 1;
            var_r6 += 0xC;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_020b400c(sp8, sp24);
    temp_r6 = (s32) (sp0 * 0xC);
    func_02001ff8(sp44, M2C_FIELD(arg0, s32 *, 0x1C) + temp_r6);
    if (func_020a2aa8(sp44, sp8) == 2) {
        var_r4_2 = (s32) (1);
    } else {
        var_r4_2 = (s32) (0);
    }
    func_020a2660(sp8);
    if (var_r4_2 != 0) {
        func_020a6cf8(sp2C, sp24);
        func_020a2998(sp38, sp2C, M2C_FIELD(arg0, s32 *, 0x1C) + temp_r6);
        func_020a2990(sp4, sp38);
        if (func_020a2290(sp4, 0xA) != 0) {
            temp_r1 = (s32) (sp0 + 1);
            if (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x20)) {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r1);
            } else {
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (sp0);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (sp0);
        }
    }
    func_020a2660(sp24);
}
}
