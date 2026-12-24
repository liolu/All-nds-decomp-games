/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov036_022248dc();                /* extern */
s32 func_ov036_022249e0();                 /* extern */
extern M2C_UNK data_021ec85c;

void func_ov036_022249c4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x540) = func_ov036_022249e0(&data_021ec85c);
    func_ov036_022248dc(arg0);
}
