/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203a0b4();                /* extern */
M2C_UNK func_0203a0c8();                /* extern */
s32 func_0203a0dc();                         /* extern */
s32 func_0203a1c4();                         /* extern */
extern s32 data_02062f58;

void func_0203a384(void) {
    if (data_02062f58 != 0) {
        return;
    }
    data_02062f58 = 1;
    func_0203a0c8(0, func_0203a1c4(0));
    func_0203a0b4(0, func_0203a0dc(0));
    func_0203a0b4(2, 0);
    func_0203a0c8(2, 0);
    func_0203a0c8(3, func_0203a1c4(3));
    func_0203a0b4(3, func_0203a0dc(3));
    func_0203a0c8(4, func_0203a1c4(4));
    func_0203a0b4(4, func_0203a0dc(4));
    func_0203a0c8(5, func_0203a1c4(5));
    func_0203a0b4(5, func_0203a0dc(5));
    func_0203a0c8(6, func_0203a1c4(6));
    func_0203a0b4(6, func_0203a0dc(6));
}
