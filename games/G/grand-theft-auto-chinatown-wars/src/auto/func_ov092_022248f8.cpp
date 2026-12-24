/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_020a3818(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020af480(...);       
M2C_UNK func_020bf39c(...);   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov092_02225f1c;
extern M2C_UNK data_ov092_02226378;

void func_ov092_022248f8(s8 *arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov092_02225f1c);
    func_020bf39c(&data_021ebfe9, sp0, 1);
    if ((func_020aa570(arg0 + 0x95C) != 0) && (M2C_FIELD(arg0, u8 *, 0x93C) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226378));
}
}
