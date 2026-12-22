/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204fed0();          /* extern */
s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */
extern M2C_UNK data_02199a38;

void func_0205a008(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02061288();
    func_0204fed0(&data_02199a38, arg0);
    func_0206129c(temp_r4);
}
