#include "m2c.h"

M2C_UNK func_020c0784();                            /* extern */
M2C_UNK func_020d468c();                            /* extern */
M2C_UNK func_ov000_02199f50(); /* extern */
extern void **data_027e0058;

void func_020c6ffc(void) {
    func_020d468c();
    func_020c0784();
    func_ov000_02199f50(0x16, M2C_FIELD(*data_027e0058, u8 *, 0x52D4), 0, 0);
}
