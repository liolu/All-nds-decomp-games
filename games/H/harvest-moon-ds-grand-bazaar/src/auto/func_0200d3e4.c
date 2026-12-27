#include "m2c.h"

M2C_UNK func_01ff9c38(); /* extern */
extern s32 data_02165080;
extern M2C_UNK data_02169a9b;
extern M2C_UNK data_02169da0;

void func_0200d3e4(void) {
    if (!(data_02165080 & 1)) {
        return;
    }
    func_01ff9c38(&data_02169da0, &data_02169a9b, 0x100, 0);
}
