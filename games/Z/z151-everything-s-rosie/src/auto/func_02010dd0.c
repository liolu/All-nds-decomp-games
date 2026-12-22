/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02010b70();                            /* extern */
M2C_UNK func_0201398c(); /* extern */
extern M2C_UNK data_0206ca68;

void func_02010dd0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0201398c(&data_0206ca68, arg0, arg1, arg2, arg3);
    func_02010b70();
}
