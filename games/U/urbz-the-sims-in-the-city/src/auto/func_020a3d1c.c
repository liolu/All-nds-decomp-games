/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0204e4b4();                         /* extern */
M2C_UNK func_0209781c();                            /* extern */
extern M2C_UNK data_02121af0;
extern s32 data_02148f38;
extern s32 data_027c0004;

void func_020a3d1c(void) {
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_0209781c();
    func_0204e4b4(data_02148f38);
    data_02148f38 = 0;
}
