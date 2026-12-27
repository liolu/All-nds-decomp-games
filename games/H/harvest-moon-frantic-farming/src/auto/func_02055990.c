#include "m2c.h"

M2C_UNK func_02035e10();                         /* extern */
M2C_UNK func_0203ae08();                         /* extern */

void func_02055990(void *arg0) {
    func_02035e10(M2C_FIELD(arg0, s32 *, 0x7C));
    func_0203ae08(M2C_FIELD(arg0, s32 *, 0x78));
}
