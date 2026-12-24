/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020abc14(...);              
M2C_UNK func_020ac968(...);         
M2C_UNK func_020af480(...);          
M2C_UNK func_020b400c(...);        
s32 func_ov073_02227bbc(...);                          
M2C_UNK func_ov073_02229f2c(...);                   
s32 func_ov073_0222a3e0(...);            
M2C_UNK func_ov073_0222a424(...);        
s32 func_ov073_0222ddb8(...);                       
M2C_UNK func_ov073_0222dea8(...);             
extern M2C_UNK data_ov073_02230be0;
extern M2C_UNK data_ov073_02230be8;

void func_ov073_0222a2d8(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;

    var_r4 = (s32) (0);
    func_ov073_0222ddb8(1);
    if (func_ov073_02227bbc() != 0) {
        func_020abc14(sp30, arg0 + 0x1C);
        temp_r6 = (s32) (func_ov073_0222a3e0(func_ov073_0222ddb8(1), sp30));
        func_02016c68(sp30);
        if (temp_r6 != 0) {
            func_ov073_0222a424(sp28, func_ov073_0222ddb8(1));
            func_020b400c(sp20, sp28);
            func_020ac968(arg0 + 0x1C, sp20, 0x10D00000);
            func_020a2660(sp20);
            func_02016c68(sp28);
            var_r4 = (s32) (1);
        }
    }
    func_ov073_0222ddb8(7);
    if (func_ov073_02227bbc() != 0) {
        func_020abc14(sp18, arg0 + 0x1C);
        temp_r6_2 = (s32) (func_ov073_0222a3e0(func_ov073_0222ddb8(7), sp18));
        func_02016c68(sp18);
        if (temp_r6_2 != 0) {
            func_ov073_0222a424(sp10, func_ov073_0222ddb8(7));
            func_020b400c(sp8, sp10);
            func_020ac968(arg0 + 0x1C, sp8, 0x10D00000);
            func_020a2660(sp8);
            func_02016c68(sp10);
            var_r4 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230be8));
        func_ov073_0222dea8(sp0);
        func_02002a58(sp0);
        func_ov073_02229f2c(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230be0));
}
}
