/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0201743c();                            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_027c0004;

void func_02088094(void) {
    func_0201743c();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
}
