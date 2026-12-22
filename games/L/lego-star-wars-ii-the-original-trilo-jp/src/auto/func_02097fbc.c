/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b3c9c();           /* extern */
extern M2C_UNK data_02102cb0;
extern M2C_UNK data_02109890;
extern M2C_UNK data_027e0bd0;

void func_02097fbc(void *arg0, s32 arg1) {
    if (arg1 != *((M2C_UNK *) ((s8 *) &data_02109890 + (M2C_FIELD(&data_02102cb0, u8 *, 0x2A) * 4)))) {
        return;
    }
    func_020b3c9c(&data_027e0bd0, M2C_FIELD(arg0, u8 *, 0x3B), M2C_FIELD(arg0, u8 *, 0x3C));
}
