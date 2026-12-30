#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0208fa28;

void *func_0208ff80(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x10), 8, 8, &func_0208fa28);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02004f18(arg0);
    return arg0;
}
