/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020ac968(...);         
M2C_UNK func_020aced0(...);                            
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b8bb8(...);              
s32 func_ov080_02223150(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_02229350;
extern M2C_UNK data_ov080_02229358;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_022232b0(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;

    sp0 = (s32) (arg0);
    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020b8618(sp0 + 0x68, 0);
        func_01fff558(sp14, sp0, *(PAIR8 *) (&data_ov080_02229358));
        func_020b8bb8(sp0 + 0x68, sp14);
        func_02002a58(sp14);
    }
    var_r5 = (s32) (0);
    temp_r4 = (s32) (sp0 + 0x24);
    do {
        func_ov080_02223150(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_ov080_02223150(temp_r4, var_r5);
            func_020aced0();
            func_020b400c(spC, sp0 + 0x58);
            func_020ac968(func_ov080_02223150(temp_r4, var_r5), spC, 0x10D00000);
            func_020a2660(spC);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov080_02229350));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x79), sp4);
    func_02002a58(sp4);
}
}
