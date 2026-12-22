#include "m2c.h"

M2C_UNK func_02075fd8(); /* extern */
M2C_UNK func_02076010();            /* extern */
M2C_UNK func_02076198();                            /* extern */
M2C_UNK func_020c4bdc();                         /* extern */
extern M2C_UNK data_0212a6a4;

void func_020c4bf8(void *arg0) {
    func_020c4bdc(M2C_FIELD(arg0, s32 *, 0x34));
    func_02076010(2, 1);
    func_02075fd8(M2C_FIELD(arg0, s32 *, 0x34), &data_0212a6a4, 0x90, 2);
    func_02076198();
}
