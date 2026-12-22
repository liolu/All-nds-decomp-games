/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02026278();             /* extern */
s32 func_0202baf0();                                /* extern */
extern M2C_UNK data_020ff31c;

void func_0202babc(M2C_UNK arg0) {
    func_02026278((M2C_UNK *) ((s8 *) &data_020ff31c + (func_0202baf0() * 4)), arg0);
}
