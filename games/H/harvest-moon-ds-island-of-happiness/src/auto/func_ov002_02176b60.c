#include "m2c.h"

M2C_UNK func_ov002_02176b84();                      /* extern */
M2C_UNK func_ov002_02177b18();              /* extern */

void func_ov002_02176b60(void *arg0, s32 arg1) {
    func_ov002_02176b84();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_02177b18(arg1, M2C_FIELD(arg0, s32 *, 0x24));
}
