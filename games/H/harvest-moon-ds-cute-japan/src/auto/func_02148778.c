/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145be4();                      /* extern */
M2C_UNK func_0214869c();                      /* extern */
M2C_UNK func_0214c66c();                   /* extern */
M2C_UNK func_0214c6e0();                   /* extern */
M2C_UNK func_0215004c();                      /* extern */
extern M2C_UNK data_022ec440;

void func_02148778(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F) != 0) {
        func_0215004c(arg0 + 0x5C);
    }
    func_0214c6e0(&data_022ec440);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1E) >> 0x1F) != 0) {
        func_02145be4(arg0);
    }
    func_0214869c(arg0);
    func_0214c66c(&data_022ec440);
}
