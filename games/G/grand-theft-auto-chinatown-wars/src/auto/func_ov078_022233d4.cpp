/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74f0(...);                             
M2C_UNK func_020aab5c(...);               
s32 func_020aac08(...);                             
s32 func_020abf24(...);                             
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020b61e8(...);   
s32 func_ov078_02223cec(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02231960;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022233d4(s32 arg0) {
    s32 sp0[2];
    s32 temp_r1;

    if (func_ov078_02223cec() != 0) {
        if (func_020a74f0(arg0 + 0x1C) == 0) {
            temp_r1 = (s32) (func_020abf24(arg0 + 0x1C) - 1);
            if (temp_r1 >= 0) {
                func_020abf34(arg0 + 0x1C, temp_r1);
                if (func_020aac08(arg0 + 0x30) != 0) {
                    func_020aab5c(arg0 + 0x30, func_020abf24(arg0 + 0x1C), 1);
                }
            }
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231960));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
}
