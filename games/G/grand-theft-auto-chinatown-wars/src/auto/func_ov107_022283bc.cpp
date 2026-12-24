/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a5114(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020af480(...);       
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov107_02227ec0(...);     
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c618;

void func_ov107_022283bc(s8 *arg0) {
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_ov107_02227ec0(sp0, arg0 + 0x184);
    func_020b8618(sp0, 1);
    func_02016c74(sp0);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020a5114(&data_021ebfe4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c618));
}
}
