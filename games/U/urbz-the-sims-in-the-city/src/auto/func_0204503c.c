/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
s32 func_0204e084();                                /* extern */
M2C_UNK func_0204e648();                            /* extern */
M2C_UNK func_0208062c();            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_027c0004;
extern M2C_UNK data_027c00a0;

void func_0204503c(void) {
    if ((func_0204e084() != 0x19) || (*((M2C_UNK *) ((s8 *) &data_027c00a0 + (data_027c0004 * 0x8C))) != 0)) {
        func_0208062c(0x3F, 0);
        func_0201743c();
        func_0201ffd0();
    }
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0204e648();
}
