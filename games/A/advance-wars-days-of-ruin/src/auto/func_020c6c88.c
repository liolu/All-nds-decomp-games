#include "m2c.h"

M2C_UNK func_020c0784();                            /* extern */
M2C_UNK func_020d468c();                            /* extern */
M2C_UNK func_020d5d0c();       /* extern */
M2C_UNK func_ov000_021696d4();                      /* extern */
extern void **data_027e0058;

void func_020c6c88(void) {
    func_020d468c();
    func_020c0784();
    func_ov000_021696d4();
    func_020d5d0c(M2C_FIELD(*data_027e0058, s32 *, 0x52D0), 1, 0);
}
