/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f6ac();                   /* extern */
extern M2C_UNK data_027e03ec;

void func_020342cc(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xECF) != arg1) {
        M2C_FIELD(arg0, u8 *, 0xECF) = arg1;
        if (M2C_FIELD(arg0, u8 *, 0xECF) != 0) {
            func_0201f6ac(&data_027e03ec);
        }
    }
}
