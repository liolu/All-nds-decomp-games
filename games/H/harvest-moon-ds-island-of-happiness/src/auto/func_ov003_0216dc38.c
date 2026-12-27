#include "m2c.h"

M2C_UNK func_02031af8();                /* extern */
M2C_UNK func_ov003_0216dcdc();                      /* extern */
extern M2C_UNK data_ov003_0217254c;

void func_ov003_0216dc38(M2C_UNK arg0) {
    func_ov003_0216dcdc();
    func_02031af8(arg0, M2C_FIELD(&data_ov003_0217254c, s32 *, 0x150));
}
