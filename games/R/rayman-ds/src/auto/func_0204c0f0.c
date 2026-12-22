/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
extern u8 data_020b7724;
extern M2C_UNK data_020b7728;

void func_0204c0f0(void) {
    if ((M2C_FIELD(&data_020b7728, s32 *, 0x108) == 1) && (M2C_FIELD(&data_020b7728, s32 *, 0x10C) == 2) &&
        (M2C_FIELD(&data_020b7728, s32 *, 0x110) == 3) && (M2C_FIELD(&data_020b7728, s32 *, 0x114) == 4) &&
        (M2C_FIELD(&data_020b7728, s32 *, 0x118) == 5) && (M2C_FIELD(&data_020b7728, s32 *, 0x11C) == 6)) {
        return;
    }
    func_02046044(0);
    func_02045eb0(0x30, data_020b7724, 0, 0x15, -1, 0xFF, 0xFF, 0);
}
