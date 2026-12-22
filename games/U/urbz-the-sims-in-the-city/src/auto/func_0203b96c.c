/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0208062c();            /* extern */
M2C_UNK func_020978e4();                            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_027c0004;

void func_0203b96c(void) {
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0208062c(0x3F, 0);
    func_020978e4();
    func_0201743c();
}
