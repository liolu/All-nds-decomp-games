/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e4ac4();                         /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e73a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_020e4ac4(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
}
