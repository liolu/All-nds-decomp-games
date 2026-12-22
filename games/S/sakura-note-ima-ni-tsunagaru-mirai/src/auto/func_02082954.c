#include "m2c.h"

M2C_UNK func_0202cc7c();                      /* extern */
s32 func_0205900c();                                /* extern */
M2C_UNK func_02082920();                      /* extern */

void func_02082954(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        return;
    }
    do {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
        switch (temp_r0) {
            case 0:
            case 2:
            case 3:
            case 4:
                break;
            default:
                break;
            case 1:
                if ((M2C_FIELD(arg0, s32 *, 0x20) != 0) && (func_0205900c() == 0)) {
                    func_02082920(arg0);
                    M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
                }
                break;
        }
        func_0202cc7c(arg0);
    } while (M2C_FIELD(arg0, s32 *, 0x24) == 0);
}
