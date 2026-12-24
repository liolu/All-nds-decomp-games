/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov000_021fe39c(...);           
M2C_UNK func_ov000_021fec00(...);                

void func_ov000_021fe338(s8 *arg0) {
    s8 *var_r4;
    s8 *var_r5;
    s32 var_r6;

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        func_ov000_021fec00(arg0);
    }
    func_ov000_021fe39c(arg0, 0);
    var_r6 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) > 0) {
        var_r4 = (s8 *) ((s8 *) (arg0 + 0x20));
        var_r5 = (s8 *) ((s8 *) (arg0 + 0x30));
        do {
            if (func_020aa570(var_r4) != 0) {
                ((VC1 *) (var_r4))->v();
            }
            if (func_020aa570(var_r5) != 0) {
                ((VC0 *) (var_r5))->v();
            }
            var_r6 += 1;
            var_r4 += 8;
            var_r5 += 8;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x48));
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
}
}
