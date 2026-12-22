/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205f3c8();                   /* extern */
extern s32 data_02195b44;
extern s32 data_02195b4c;
extern M2C_UNK data_02195b7c;
extern M2C_UNK data_027c0000;

void func_0204f6f4(void) {
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
    if (data_02195b4c != 0) {
        func_0205f3c8(&data_02195b7c);
    }
    data_02195b44 += 1;
}
