/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0204e084();                            /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_020978e4();                            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_027c0004;

void func_0204f02c(void) {
    func_020978e4();
    func_0204e084();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0201743c();
    func_0201ffd0();
    func_0204e648();
}
