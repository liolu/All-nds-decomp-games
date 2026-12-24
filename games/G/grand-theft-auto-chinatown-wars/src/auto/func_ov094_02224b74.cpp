/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov094_02224338(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov094_02226218;

void func_ov094_02224b74(s8 *arg0) {
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x394) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x394)))->v();
    }
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov094_02224338(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_02226218));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
