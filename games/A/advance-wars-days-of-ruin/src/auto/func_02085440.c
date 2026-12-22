#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_02084bf8();           /* extern */

void func_02085440(void *arg0) {
    func_02084bf8(0x85, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    func_01ffa6fc(arg0);
}
