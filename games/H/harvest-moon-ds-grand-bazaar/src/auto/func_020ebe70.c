#include "m2c.h"

M2C_UNK func_020be328();       /* extern */
M2C_UNK func_020be388();       /* extern */
M2C_UNK func_020c5e0c();                /* extern */
extern void *data_0227e364;

void func_020ebe70(s32 arg0, u8 *arg1) {
    if (*arg1 == 0) {
        return;
    }
    if (arg1 == (data_0227e364 + 0x67C)) {
        func_020c5e0c(M2C_FIELD(data_0227e364, s32 *, 0x638), 0x6000);
        func_020be328(M2C_FIELD(data_0227e364, s32 *, 0x638), 0, 0x6000);
    } else {
        func_020c5e0c(M2C_FIELD(data_0227e364, s32 *, 0x668), 0x3000);
        func_020be388(M2C_FIELD(data_0227e364, s32 *, 0x668), 0x3000, 0x3000);
    }
    *arg1 = 0;
}
