#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_02054c44();                      /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_020281b4;

void *func_020281f8(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x2CC), 8, 8, &func_020281b4);
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    func_02054c44(arg0 + 0x4C);
    func_02004f18(arg0);
    return arg0;
}
