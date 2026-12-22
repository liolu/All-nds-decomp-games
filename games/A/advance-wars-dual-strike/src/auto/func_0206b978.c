/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0200ae70();                         /* extern */
s32 func_02046ae4();                                /* extern */
M2C_UNK func_0206baa8();   /* extern */
extern s32 data_027e0280;
extern M2C_UNK data_027e0288;

void func_0206b978(void) {
    s32 temp_r4;

    if (func_02046ae4() == 1) {
        return;
    }
    temp_r4 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, s32 *, 4));
    func_0206baa8(4, 0xA, 0);
    func_0206baa8(0x12, 0xA, 1);
    func_0206baa8(4, 0x10, 2);
    func_0206baa8(0x12, 0x10, 3);
    func_01ff8d78(0);
    func_01ff8d78(1);
    func_0200ae70(temp_r4);
}
