#include "m2c.h"

M2C_UNK func_0202cc7c();                      /* extern */
M2C_UNK func_020387b0();             /* extern */
M2C_UNK func_0203a480();                      /* extern */
M2C_UNK func_0203b2dc();                      /* extern */

void func_0203b0f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x264) != 0) {
        return;
    }
    do {
        func_0203a480(arg0);
        func_020387b0(arg0, 0);
        func_0203b2dc(arg0);
        func_0202cc7c(arg0);
    } while (M2C_FIELD(arg0, s32 *, 0x264) == 0);
}
