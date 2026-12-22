/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020399dc();       /* extern */
M2C_UNK func_0203a4dc();       /* extern */
M2C_UNK func_0203a5a0();            /* extern */
extern void *data_022cace4;

void func_02039590(void *arg0) {
    func_020399dc(8, 0x10, M2C_FIELD(arg0, s16 *, 0x38));
    func_0203a5a0(8, 0xA0);
    func_0203a4dc(8, 0xA0, M2C_FIELD(data_022cace4, s16 *, 0x9E));
}
