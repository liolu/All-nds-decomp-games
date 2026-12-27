#include "m2c.h"

M2C_UNK func_020294b8(void *);                      /* extern */
M2C_UNK func_02030e08();                            /* extern */
M2C_UNK func_02030f78(void *);                      /* extern */

void func_02030ddc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xa3dc) = 0;
    func_02030e08(arg0);
    func_02030f78(arg0);
    func_020294b8(arg0);
}
