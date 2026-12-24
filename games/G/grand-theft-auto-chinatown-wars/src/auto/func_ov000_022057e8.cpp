/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ace18(...);           
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b785c(...);           
extern M2C_UNK data_ov000_0221610c;
extern M2C_UNK data_ov000_0221611c;
extern M2C_UNK data_ov000_02216bac;

void func_ov000_022057e8(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216bac));
        return;
    }
    func_020abcc4(sp10, arg0 + 0x1C);
    temp_r5 = (s32) (func_020a74d8(sp10));
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_0221610c));
        func_020ace18(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_0221611c));
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
        func_020a2a28(sp0);
        func_020b785c(arg0 + 0x24, sp0);
        func_02016c74(sp0);
    }
}
}
