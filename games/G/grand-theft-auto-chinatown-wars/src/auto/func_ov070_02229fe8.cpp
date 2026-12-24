/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                 
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a690c(...);                    
M2C_UNK func_020a6984(...);              
M2C_UNK func_020a6d30(...);          
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
s32 func_020b7774(...);                        
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov070_0222f528;
extern M2C_UNK data_ov070_0222f530;

typedef struct { s32 a; s32 b; } PAIR8;
s32 func_ov070_02229fe8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r0;

    temp_r0 = (s32) (func_020b7774(0, 3));
    switch (temp_r0) {                              
    case 0:
        func_020bd22c(sp44, &data_021ebfe9, 0x73, 0);
        func_020a68dc(arg0 + 0x1C, sp44);
        func_02016cf4(sp44);
        break;
    case 1:
        func_020bd22c(sp3C, &data_021ebfe9, 0x72, 0);
        func_020a68dc(arg0 + 0x1C, sp3C);
        func_02016cf4(sp3C);
        break;
    case 2:
        func_020bd22c(sp34, &data_021ebfe9, 0x71, 0);
        func_020a68dc(arg0 + 0x1C, sp34);
        func_02016cf4(sp34);
        break;
    default:
        func_020bd22c(sp2C, &data_021ebfe9, 0x71, 0);
        func_020a68dc(arg0 + 0x1C, sp2C);
        func_02016cf4(sp2C);
        break;
    }
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return (s32) (0);
    }
    func_02002008(sp28, 0);
    func_020a6984(arg0 + 0x1C, sp28);
    func_020a6d30(arg0 + 0x1C, arg1, 0, 0);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_020a690c(arg0 + 0x1C, 0x32);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f530));
    func_020a77b0(arg0 + 0x1C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f528));
    func_020a75c0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_02016cbc(arg0 + 0x24, arg2);
    M2C_FIELD(arg0, s8 *, 0x2C) = (s8) (0);
    return (s32) (1);
}
}
