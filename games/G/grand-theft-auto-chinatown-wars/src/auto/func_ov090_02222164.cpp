/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020ae3d8(...);        
M2C_UNK func_020b7b9c(...);                 
M2C_UNK func_ov090_022220a0(...);        
M2C_UNK func_ov090_022264a8(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov090_02227c80;

void func_ov090_02222164(s8 *arg0) {
    s32 sp0[2];

    if (func_020aa570(arg0 + 0xE0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xE0)))->v();
    }
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020b7b9c(arg0 + 0x1C, 0);
    func_ov090_022220a0(&data_ov000_02217fe0, 1);
    func_ov090_022264a8(1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227c80));
    func_020ae3d8(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
