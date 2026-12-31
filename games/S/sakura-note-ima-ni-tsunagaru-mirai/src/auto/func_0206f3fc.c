#include "m2c.h"

s32 func_0206ef58();
s32 func_020347c0();
extern M2C_UNK data_021ba59c;

s32 func_0206f3fc(void) {
    s32 temp_r0;

    temp_r0 = func_0206ef58();
    if (temp_r0 >= 0x40) {
        return 0;
    }
    return func_020347c0(&data_021ba59c, temp_r0);
}
