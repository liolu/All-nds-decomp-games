/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov083_0222568c();                /* extern */

void func_ov083_022255ac(void *arg0) {
    s32 temp_r0;

    func_020af454();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x12EC) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x12EC) = 2;
            break;
    }
    func_ov083_0222568c(arg0);
}
