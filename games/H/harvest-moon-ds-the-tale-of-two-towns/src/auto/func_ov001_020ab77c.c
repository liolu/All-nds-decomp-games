/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200bc74();                                /* extern */
M2C_UNK func_02010328();                            /* extern */
s32 func_02010338();                                /* extern */
void *func_ov001_0213256c();                        /* extern */
s32 func_ov001_021373ac();                          /* extern */
M2C_UNK func_ov001_021373dc();                      /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c324;

void func_ov001_020ab77c(void) {
    if (func_0200bc74() == 0) {
        if (data_0205a7ad == 2) {
            if (func_ov001_021373ac() != 1) {
                return;
            }
            M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x1C)();
            return;
        }
        if (func_02010338() == 0) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x1C)();
        return;
    }
    if (data_0205a7ad == 2) {
        if (func_ov001_021373ac() != 1) {
            return;
        }
        func_ov001_021373dc();
        M2C_FIELD(func_ov001_0213256c(), s32 *, 0x130) = 1;
        M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x1C)();
        return;
    }
    if (func_02010338() == 0) {
        return;
    }
    func_02010328();
    M2C_FIELD(func_ov001_0213256c(), s32 *, 0x130) = 1;
    M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x1C)();
}
