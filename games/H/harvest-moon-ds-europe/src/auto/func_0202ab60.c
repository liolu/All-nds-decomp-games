#include "m2c.h"

M2C_UNK func_020188cc();                            /* extern */
M2C_UNK func_0202e22c(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_0213744c;
extern M2C_UNK func_021374ac;

void func_0202ab60(s32 arg0) {
    func_020188cc();
    func_0202e22c(arg0 + 0x23C8, &func_0213744c, 0);
    func_0202e22c(arg0 + 0x33D8, &func_021374ac, 0);
}
