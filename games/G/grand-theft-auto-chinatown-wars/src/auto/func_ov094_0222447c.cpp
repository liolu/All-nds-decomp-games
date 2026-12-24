/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov094_02226290;

void func_ov094_0222447c(s8 *arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x394) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x394)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_02226290));
}
}
