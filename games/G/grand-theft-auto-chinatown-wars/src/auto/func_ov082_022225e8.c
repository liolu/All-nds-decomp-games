/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov082_02222634();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228980;

void func_ov082_022225e8(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0x4C0, 7, 1, 0, 1);
    if (func_ov082_02222634(&data_ov082_02228980) == 0) {
        func_020abdb8(&data_021ec67c, 5);
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
