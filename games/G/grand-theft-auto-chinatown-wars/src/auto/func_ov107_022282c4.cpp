/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov107_022261b0(...);                   
M2C_UNK func_ov107_0222631c(...);                      
M2C_UNK func_ov107_02228030(...);        
M2C_UNK func_ov107_022280dc(...);              
M2C_UNK func_ov107_02228340(...); 

void func_ov107_022282c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp20[2];
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    sp14 = (s32) (arg1);
    var_r7 = (s32) (arg4);
    sp10 = (s32) (arg0);
    sp18 = (s32) (arg2);
    sp1C = (s32) (arg3);
    func_ov107_0222631c(arg0);
    if (var_r7 > 4) {
        var_r7 = (s32) (4);
    }
    var_r6 = (s32) (0);
    if (var_r7 > 0) {
        var_r4 = (s32) (sp10 + 0x38);
        var_r5 = (s32) (sp10 + 0x1C);
        do {
            func_ov107_022280dc(var_r4, 1);
            func_ov107_02228030(sp20, sp18);
            func_ov107_02228340(var_r5, sp14, sp20, sp1C, arg5, arg6, arg7, arg8);
            func_020b01b8(sp20);
            var_r6 += 1;
            var_r4 += 0xF0;
            var_r5 += 0xF0;
        } while (var_r6 < var_r7);
    }
    func_ov107_022261b0(sp10);
}
}
