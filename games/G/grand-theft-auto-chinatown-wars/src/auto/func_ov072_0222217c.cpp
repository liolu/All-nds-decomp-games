/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8004(...);   
s32 func_020aa570(...);                                
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov072_0222222c(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224830;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_0222217c(s8 *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r0;
    s8 *temp_r4;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1));
    var_r5 = (s32) (0);
    temp_r4 = (s8 *) (arg0 + 0x20);
    do {
        func_ov072_0222222c(temp_r4, var_r5);
        if (func_020aa570() != 0) {
            temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
            switch (temp_r0) {                      
            case 1:
                func_020aa758(sp14, func_ov072_0222222c(temp_r4, var_r5));
                func_020a8004(&data_021ec7a8, sp14, 0x1C);
                func_020aa800(sp14);
                break;
            case 2:
                func_020aa758(sp8, func_ov072_0222222c(temp_r4, var_r5));
                func_020a8004(&data_021ec7a8, sp8, 0x1D);
                func_020aa800(sp8);
                break;
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_02224830));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
