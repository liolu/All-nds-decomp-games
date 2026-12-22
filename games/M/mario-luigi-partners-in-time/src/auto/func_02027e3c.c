/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02027264();                /* extern */
M2C_UNK func_02027f28();       /* extern */
extern M2C_UNK data_0205ad4c;

void func_02027e3c(s32 arg0) {
    if (arg0 == M2C_FIELD(&data_0205ad4c, s16 *, 0)) {
        func_02027264(arg0, 0);
        return;
    }
    if (arg0 == M2C_FIELD(&data_0205ad4c, s16 *, 2)) {
        func_02027264(arg0, 1);
        return;
    }
    func_02027f28(arg0, 0, 0xC00);
}
