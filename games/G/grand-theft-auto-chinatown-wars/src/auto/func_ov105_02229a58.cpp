/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222cb20;

void func_ov105_02229a58(s8 *arg0) {
    s32 sp18[2];

    if (func_020aa570(arg0 + 0x5818) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5818)))->v();
    }
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 0, 1, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov105_0222cb20));
    func_020b61e8(&data_021ebfe2, 0x3C, sp18);
    func_02002a58(sp18);
}
}
