#include "m2c.h"

M2C_UNK func_02034008();                         /* extern */
s32 func_ov004_023203f8();                          /* extern */
M2C_UNK func_ov004_02323bec();                      /* extern */
extern void *data_020a85ac;

void func_02033dd4(void) {
    if (func_ov004_023203f8() != 0) {
        return;
    }
    func_02034008(M2C_FIELD(data_020a85ac, s16 *, 4));
    func_ov004_02323bec();
    M2C_FIELD(data_020a85ac, s32 *, 0xC) = 3;
}
