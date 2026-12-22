/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200d5f0();                            /* extern */
M2C_UNK func_0200f4ac();                            /* extern */
M2C_UNK func_02017fe4();                            /* extern */
extern M2C_UNK data_027c0000;

void func_02000ea8(void) {
    func_0200d5f0();
    func_0200f4ac();
    func_02017fe4();
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
}
