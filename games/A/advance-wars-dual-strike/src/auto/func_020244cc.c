/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();           /* extern */
extern M2C_UNK data_02175620;

void func_020244cc(s32 arg0, s32 arg1) {
    func_02003214(*((M2C_UNK *) ((s8 *) &data_02175620 + (arg0 * 8))), (u16) (arg1 << 5), 0x20);
}
