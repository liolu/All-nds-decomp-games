/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02039b34();                                /* extern */
M2C_UNK func_0203a0b4();                /* extern */
M2C_UNK func_0203a0c8();                /* extern */
s32 func_0203a0dc();                         /* extern */
s32 func_0203a1c4();                         /* extern */
M2C_UNK func_0203a4d0();                         /* extern */
M2C_UNK func_0203a4d8();                         /* extern */
extern s32 data_02062f5c;

void func_0203a2f0(void) {
    func_0203a0c8(2, func_0203a1c4(2));
    func_0203a0b4(2, func_0203a0dc(2));
    if ((data_02062f5c != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_02039b34() & 3) != 1)) {
        return;
    }
    func_0203a4d0(0x0200002B);
    func_0203a4d8(0x023E0021);
}
