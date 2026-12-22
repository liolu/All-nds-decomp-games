/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021d88(); /* extern */
M2C_UNK func_0204c184();       /* extern */
extern M2C_UNK data_027e0030;
extern M2C_UNK data_027e0060;

void func_0204bc14(void *arg0) {
    func_0204c184(0, 0x88, M2C_FIELD(arg0, s32 *, 0x38));
    func_02021d88(7, 0xA4, 0x80, &data_027e0030, 0x5000, 0x12C);
    func_02021d88(6, 0xD4, 0x98, &data_027e0060, 0x1000, 0x16C);
}
