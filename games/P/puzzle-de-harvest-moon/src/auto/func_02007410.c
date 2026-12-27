#include "m2c.h"

M2C_UNK func_02007434();                      /* extern */
M2C_UNK func_02043e90();           /* extern */

void func_02007410(void *arg0) {
    func_02043e90(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, u16 *, 0x10));
    func_02007434(arg0);
}
