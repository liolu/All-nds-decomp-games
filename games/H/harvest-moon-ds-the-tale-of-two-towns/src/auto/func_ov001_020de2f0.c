/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_02178abc;

void func_ov001_020de2f0(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (arg0 * 4))) == 0) {
        return;
    }
    func_0200a438();
    *((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (arg0 * 4))) = 0;
}
