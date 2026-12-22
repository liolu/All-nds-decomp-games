/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8d78();                     /* extern */
extern void *data_027e0280;

void func_02052370(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    func_01ff8d78(0);
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), s16 *, 0xC2) = 0x100;
}
