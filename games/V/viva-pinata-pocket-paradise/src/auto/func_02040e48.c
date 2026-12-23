/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040e6c();                         /* extern */
extern M2C_UNK data_020c36cc;
extern M2C_UNK data_020c37cc;

void func_02040e48(void) {
    if ((s32) M2C_FIELD(&data_020c37cc, s32 *, 0x6C) > 0) {
        do {
            func_02040e6c(M2C_FIELD(&data_020c36cc, s32 *, 0x60));
        } while ((s32) M2C_FIELD(&data_020c37cc, s32 *, 0x6C) > 0);
    }
}
