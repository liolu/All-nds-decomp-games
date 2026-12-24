/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b400c(...);              
M2C_UNK func_ov070_022263a8(...);                   
M2C_UNK func_ov070_022264fc(...);                      
M2C_UNK func_ov070_02227fec(...);        
M2C_UNK func_ov070_022296c8(...);              
M2C_UNK func_ov070_0222cd9c(...); 

void func_ov070_0222cd10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp28[2];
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
    var_r7 = (s32) (arg5);
    sp10 = (s32) (arg0);
    sp18 = (s32) (arg2);
    sp1C = (s32) (arg3);
    func_ov070_022264fc(arg0);
    if (var_r7 > 4) {
        var_r7 = (s32) (4);
    }
    var_r6 = (s32) (0);
    if (var_r7 > 0) {
        var_r4 = (s32) (sp10 + 0x38);
        var_r5 = (s32) (sp10 + 0x1C);
        do {
            func_ov070_022296c8(var_r4, 1);
            func_ov070_02227fec(sp28, sp14);
            func_020b400c(sp20, sp18);
            func_ov070_0222cd9c(var_r5, sp28, sp20, sp1C, arg4, arg6, arg7, arg8);
            func_020a2660(sp20);
            func_020b01b8(sp28);
            var_r6 += 1;
            var_r4 += 0xF4;
            var_r5 += 0xF4;
        } while (var_r6 < var_r7);
    }
    func_ov070_022263a8(sp10);
}
}
