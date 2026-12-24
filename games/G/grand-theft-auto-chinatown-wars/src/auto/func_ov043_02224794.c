/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov043_022247d0();                 /* extern */
extern M2C_UNK data_ov043_02227b60;

void func_ov043_02224794(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34), 7, 1, 0, 1);
    if (func_ov043_022247d0(&data_ov043_02227b60) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
