#include "m2c.h"

M2C_UNK func_02069ae4();                      /* extern */
M2C_UNK func_02069af8();                      /* extern */
M2C_UNK func_02069cd8();                      /* extern */
M2C_UNK func_02069d08();                      /* extern */
M2C_UNK func_ov001_02155c80();                      /* extern */
extern M2C_UNK data_020c12fc;

void *func_020698ec(void *arg0, s32 arg1, s32 arg2) {
    func_ov001_02155c80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c12fc;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg2;
    func_02069ae4(arg0);
    func_02069cd8(arg0);
    func_02069af8(arg0);
    func_02069d08(arg0);
    return arg0;
}
