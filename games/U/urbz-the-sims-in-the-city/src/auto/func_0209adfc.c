/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();            /* extern */
M2C_UNK func_020025e8(); /* extern */
extern M2C_UNK data_0211aed0;
extern M2C_UNK data_0211af18;

void func_0209adfc(M2C_UNK arg0, s32 arg1) {
    func_020025e8(arg0, (M2C_UNK *) ((s8 *) &data_0211af18 + (arg1 * 0x10)),
                  *((M2C_UNK *) ((s8 *) &data_0211aed0 + (arg1 * 4))), 0);
    func_02000ec8(arg0, 0x10);
}
