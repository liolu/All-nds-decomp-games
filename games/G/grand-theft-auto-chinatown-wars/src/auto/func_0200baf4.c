/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200d548();                   /* extern */
M2C_UNK func_02134648();               /* extern */
M2C_UNK func_02134684();               /* extern */
M2C_UNK func_021346c0();               /* extern */
M2C_UNK func_021346fc();               /* extern */
M2C_UNK func_02135d74();                    /* extern */

s32 func_0200baf4(void *arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r1;

    func_02135d74(arg0 + 4, 0x200);
    temp_r0 = func_0200d548(arg0 + 4, 0x200, 1);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x404);
    switch (temp_r1) {
        case 0:
            func_021346c0(temp_r0, arg1, 0x200);
            break;
        case 1:
            func_021346fc(temp_r0, arg1, 0x200);
            break;
        case 2:
            func_02134648(temp_r0, arg1, 0x200);
            break;
        case 3:
            func_02134684(temp_r0, arg1, 0x200);
            break;
    }
    return 1;
}
