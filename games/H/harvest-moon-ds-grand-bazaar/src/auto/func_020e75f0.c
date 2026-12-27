#include "m2c.h"

s32 func_020ed9b0(); /* extern */
M2C_UNK func_020eda58();                /* extern */
extern void *data_0227e33c;
extern M2C_UNK func_020e7c54;

void func_020e75f0(void) {
    func_020eda58(0, M2C_FIELD(data_0227e33c, s32 *, 0x14));
    M2C_FIELD(data_0227e33c, s32 *, 0x14) = func_020ed9b0(1, &func_020e7c54, 0, 0x78);
}
