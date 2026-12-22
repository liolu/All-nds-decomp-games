/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002b68();        /* extern */
M2C_UNK func_02003254();                 /* extern */
extern M2C_UNK data_0211add4;
extern M2C_UNK data_0211add8;

void func_020985c4(void *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x106) & 4)) {
        return;
    }
    func_02003254(arg0, *((M2C_UNK *) ((s8 *) &data_0211add4 + (M2C_FIELD(arg0, u8 *, 0xC7) * 8))));
    func_02002b68(arg0, *((M2C_UNK *) ((s8 *) &data_0211add8 + (M2C_FIELD(arg0, u8 *, 0xC7) * 8))), 0);
}
