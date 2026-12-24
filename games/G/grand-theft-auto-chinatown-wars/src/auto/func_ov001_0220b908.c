/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_02212140();                          /* extern */
extern void *data_ov001_0221d8c4;
extern M2C_UNK func_ov001_0220b274;

void func_ov001_0220b908(void) {
    s32 *temp_r2;

    if (func_ov001_02212140() == 0) {
        temp_r2 = M2C_FIELD(data_ov001_0221d8c4, s32 **, 4);
        *temp_r2 &= 0xC1FFFCFF;
        func_ov001_02206ee4(&func_ov001_0220b274);
    }
}
