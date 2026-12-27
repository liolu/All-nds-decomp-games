#include "m2c.h"

void *func_02084490();                              /* extern */
M2C_UNK func_020c4120();    /* extern */
extern s32 data_0226e33c;
extern s32 data_0226e358;

void func_02082a9c(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 == 0x40) && (arg0 == 0)) {
        func_020c4120(arg1, func_02084490(), 0x40);
        data_0226e358 = 1;
        if (M2C_FIELD(func_02084490(), u8 *, 0x36) != 0) {
            data_0226e33c = 1;
        }
    }
}
