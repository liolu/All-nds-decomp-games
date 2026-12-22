/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02054abc();   /* extern */

void func_020554c4(void *arg0) {
    s32 temp_r4;

    if ((s32) ((s32) M2C_FIELD(arg0, s32 *, 0xBC) >> 0x18) >= 1) {
        func_02054abc(0, 3, 0);
    }
    temp_r4 = (s32) M2C_FIELD(arg0, s32 *, 0xC0) >> 0x18;
    if (temp_r4 >= 1) {
        func_02054abc(1, 1, 2);
    }
    if (temp_r4 >= 5) {
        func_02054abc(2, 1, 0);
    }
    if ((s32) ((s32) M2C_FIELD(arg0, s32 *, 0xC4) >> 0x18) >= 5) {
        func_02054abc(2, 2, 0);
    }
    if ((s32) ((s32) M2C_FIELD(arg0, s32 *, 0xCC) >> 0x18) < 5) {
        return;
    }
    func_02054abc(2, 2, 0);
}
