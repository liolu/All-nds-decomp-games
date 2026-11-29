#include "m2c.h"

M2C_UNK func_ov118_020e1db0(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov118_020e1ddc();                      /* extern */
M2C_UNK func_ov118_020e20ec(M2C_UNK);               /* extern */
extern M2C_UNK data_ov118_020e31c0;

void func_ov118_020e1c7c(void) {
    M2C_FIELD(&data_ov118_020e31c0, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov118_020e31c0, s32 *, 8) = 1;
    func_ov118_020e1ddc();
    func_ov118_020e20ec(0);
    func_ov118_020e1db0(0, 0x400);
}
