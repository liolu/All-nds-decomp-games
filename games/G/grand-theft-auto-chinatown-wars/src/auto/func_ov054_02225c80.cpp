/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020aa570(...);                          
M2C_UNK func_020bf39c(...);   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov054_0222878c;

void func_ov054_02225c80(s8 *arg0) {
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020aa570(arg0 + 0x1D0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1D0)))->v();
    }
    func_020a3818(sp0, &data_ov054_0222878c);
    func_020bf39c(&data_021ebfe9, sp0, 1);
}
}
