/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020abc14(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov048_022257b0(...);        
M2C_UNK func_ov048_02226764(...); 
extern M2C_UNK data_ov048_022278d0;
extern M2C_UNK data_ov048_02227b00;

void func_ov048_022266c8(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_ov048_022257b0(sp20, arg0 + 0x31C);
    func_020abc14(sp18, arg0 + 0x30C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov048_02227b00));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov048_022278d0));
    func_ov048_02226764(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x114), sp20, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_020b01b8(sp20);
    if ((M2C_FIELD(arg0, s32 *, 0x114) == 0) && (func_020a74d8(arg0 + 0x30C) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x30C)))->v();
    }
}
}
