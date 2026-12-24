/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
s32 func_ov074_022245ac(...);                          
s32 func_ov074_02226034(...);                          
s32 func_ov074_022299b8(...);               
s32 func_ov074_022299c0(...);                    
M2C_UNK func_ov074_0222a3c0(...);     
s32 func_ov074_0222a408(...); 
M2C_UNK func_ov074_0222a634(...);                      
M2C_UNK func_ov074_0222a638(...);                
M2C_UNK func_ov074_0222a640(...);     
s32 func_ov074_0222a64c(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e698;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222a25c(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 var_r3;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;

    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov074_0222e698));
    func_020b61e8(&data_021ebfe2, 1, sp14);
    func_02002a58(sp14);
    if ((M2C_FIELD(arg0, s32 *, 0xAFC) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xAFC) < func_ov074_022245ac())) {
        func_ov074_0222a3c0(spC, arg0 + 0x21C);
        temp_r5 = (s32) (func_ov074_0222a408(arg0 + 0xAA8, spC, 1, 1));
        func_020b01b8(spC);
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, s32 *, 0xAFC) = (s32) (0);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0xAA0) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xAA0) <= func_ov074_022245ac())) {
        var_r6 = (s32) (0);
        var_r5 = (s32) (0);
        if (func_ov074_022299c0(arg0 + 0x9B0) > 0) {
            do {
                func_ov074_022299b8(arg0 + 0x9B0, var_r5);
                if (func_ov074_02226034() != 0) {
                    var_r6 += 1;
                }
                var_r5 += 1;
            } while (var_r5 < func_ov074_022299c0(arg0 + 0x9B0));
        }
        var_r5_2 = (s32) (0);
        if (func_ov074_022299c0(arg0 + 0x9B0) > 0) {
loop_12:
            func_ov074_022299b8(arg0 + 0x9B0, var_r5_2);
            if (func_ov074_02226034() == 0) {
                func_ov074_0222a638(arg0);
                func_ov074_0222a634();
                func_ov074_0222a3c0(sp4, arg0 + 0x214);
                func_ov074_0222a640(sp0, arg0 + 0xB5C);
                temp_r0 = (s32) (func_ov074_022299b8(arg0 + 0x9B0, var_r5_2));
                if (var_r6 <= 1) {
                    var_r3 = (s32) (1);
                } else {
                    var_r3 = (s32) (0);
                }
                temp_r7 = (s32) (func_ov074_0222a64c(temp_r0, sp4, sp0, var_r3));
                func_020a2a74(sp0);
                func_020b01b8(sp4);
                if (temp_r7 != 0) {
                    temp_r5_2 = (s32) (func_ov074_022245ac());
                    M2C_FIELD(arg0, s32 *, 0xAA0) = (s32) ((s32) (temp_r5_2 + func_020b7774(0x1E, 0x3C)));
                    return;
                }
                goto block_18;
            }
block_18:
            var_r5_2 += 1;
            if (var_r5_2 >= func_ov074_022299c0(arg0 + 0x9B0)) {

            } else {
                goto loop_12;
            }
        }
    }
}
}
