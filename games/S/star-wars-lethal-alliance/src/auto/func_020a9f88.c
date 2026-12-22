#include "m2c.h"

M2C_UNK func_02067310();            /* extern */
extern s32 data_020ec190;

void func_020a9f88(void *arg0) {
    if (data_020ec190 == 0) {
        func_02067310(1, 4);
    }
    *(s32 *) 0x04000540 = M2C_FIELD(arg0, u8 *, 0x45) | (M2C_FIELD(arg0, s32 *, 0x40) * 2);
}
