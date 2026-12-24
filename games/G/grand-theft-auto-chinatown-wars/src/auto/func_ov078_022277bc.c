/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov078_022277f4();
s32 func_ov078_02227a0c();
void func_ov078_02227a14();
void func_ov078_02227b04();
void func_ov078_022277bc(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x234) > 0) {
        func_ov078_022277f4((s32) arg0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x234) > 0) {
            func_ov078_02227a14((s32) arg0, 0, func_ov078_02227a0c((s32) (arg0 + 0x4C)) - 1);
            func_ov078_02227b04((s32) arg0);
        }
    }
}
