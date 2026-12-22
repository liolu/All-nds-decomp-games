/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02010b70();                            /* extern */
M2C_UNK func_02013998(); /* extern */
extern M2C_UNK data_0206ff08;

void func_02010ddc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02013998(&data_0206ff08, arg0, arg1, arg2, arg3);
    func_02010b70();
}
