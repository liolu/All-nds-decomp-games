/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_02032d38();          /* extern */
extern M2C_UNK data_02064e1c;

void func_02031e74(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020295ac();
    func_02032d38(&data_02064e1c, arg0);
    func_020295c0(temp_r4);
}
