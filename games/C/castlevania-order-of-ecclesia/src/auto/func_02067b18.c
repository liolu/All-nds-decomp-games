#include "m2c.h"

s32 func_02069304();                /* extern */
M2C_UNK func_0206a48c();                            /* extern */
extern M2C_UNK data_020ffc58;

s32 func_02067b18(M2C_UNK arg0, M2C_UNK arg1) {
    func_0206a48c();
    return M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xC8), s32 *, 0x30) - func_02069304(arg0, arg1);
}
