/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov104_02222698();                 /* extern */
extern M2C_UNK data_ov104_0222c500;

void func_ov104_0222265c(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    if (func_ov104_02222698(&data_ov104_0222c500) == 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
