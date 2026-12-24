/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_020db708(...);
extern M2C_UNK data_027e06f8;

void func_020f6574(s8 **arg0, s32 arg1) {
    s8 **var_r5;

    var_r5 = (s8 **) (arg0);
    if (var_r5 != NULL) {
        if ((var_r5 == NULL) || ((((VC0 *) (arg0))->v() - 0x37) != 0)) {
            var_r5 = (s8 **) (NULL);
        }
        if (var_r5 != NULL) {
            func_020db708(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(var_r5, s32 *, 0xE7C) * 4))) + 0x298, 0xB, arg1);
        }
    }
}
}
