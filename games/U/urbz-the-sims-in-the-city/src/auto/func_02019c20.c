/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_0208062c();            /* extern */
M2C_UNK func_0209b19c();                            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_027c0004;

void func_02019c20(void) {
    func_0209b19c();
    func_0208062c(0x3F, 0);
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0201743c();
    func_0201ffd0();
}
