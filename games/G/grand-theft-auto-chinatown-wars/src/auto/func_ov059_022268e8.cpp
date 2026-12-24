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
s32 func_020a74d8(...);                          
M2C_UNK func_020b7848(...);              
M2C_UNK func_ov059_02226940(...); 
extern M2C_UNK data_ov059_02229b20;

void func_ov059_022268e8(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020b7848(sp8, arg0 + 0x5C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229b20));
    func_ov059_02226940(arg0 + 0x8E8, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(sp8);
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5C)))->v();
    }
}
}
