/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02038b38();                   /* extern */
extern M2C_UNK data_021365e0;
extern M2C_UNK func_020c58cc;

void func_020c5918(s32 arg0) {
    M2C_FIELD(&data_021365e0, s32 *, 8) = arg0;
    func_02038b38(&func_020c58cc);
}
