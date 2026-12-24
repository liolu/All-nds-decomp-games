/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
s32 func_ov081_02223450(...);                    
s32 func_ov081_022234c0(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov081_022280f8;
extern M2C_UNK data_ov081_02228880;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02223554(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;

    func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60));
    if (func_020a74d8() != 0) {
        func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60));
        if (func_020a6f30() != 0) {
            func_020a3818(sp8, &data_ov081_022280f8);
            func_020ac720(func_ov081_022234c0(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x60)), sp8, 0x100000);
        }
    }
    temp_r0 = (s32) (func_ov081_02223450(arg0 + 0x48));
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r1);
    if (temp_r1 < temp_r0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228880));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
}
