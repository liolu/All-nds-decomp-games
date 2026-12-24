/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
extern M2C_UNK data_021ec7a8;

void func_ov098_02228274(s8 *arg0) {
    func_020a8454(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x1BEC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1BEC)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
}
}
