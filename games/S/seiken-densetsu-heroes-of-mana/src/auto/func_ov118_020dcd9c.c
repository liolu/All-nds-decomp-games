#include "m2c.h"

M2C_UNK func_ov118_020dced0(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov118_020dcefc();                      /* extern */
M2C_UNK func_ov118_020dd20c(M2C_UNK);               /* extern */
extern M2C_UNK data_ov118_020de2e0;

void func_ov118_020dcd9c(void) {
    M2C_FIELD(&data_ov118_020de2e0, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov118_020de2e0, s32 *, 8) = 1;
    func_ov118_020dcefc();
    func_ov118_020dd20c(0);
    func_ov118_020dced0(0, 0x400);
}
