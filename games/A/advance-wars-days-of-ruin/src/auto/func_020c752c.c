#include "m2c.h"

M2C_UNK func_020994e0();                     /* extern */
M2C_UNK func_020c0748(); /* extern */
M2C_UNK func_020c0a88();                            /* extern */
s32 func_020c7438();                         /* extern */
s32 func_020c744c();                                /* extern */
extern M2C_UNK data_0212a8b4;

void func_020c752c(void) {
    s32 temp_r4;

    func_020994e0(0);
    func_020c0a88();
    temp_r4 = func_020c7438(0xC);
    func_020c0748(&data_0212a8b4, temp_r4, func_020c744c(), 0x50);
}
