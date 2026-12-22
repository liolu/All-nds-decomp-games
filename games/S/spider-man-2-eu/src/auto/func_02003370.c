/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002824();             /* extern */
M2C_UNK func_02002888();    /* extern */
M2C_UNK func_020028b4();    /* extern */
M2C_UNK func_020028dc(); /* extern */

void func_02003370(void *arg0) {
    func_020028dc(arg0, 0xF, 0, 0);
    func_020028b4(arg0, 0, 0);
    func_02002888(arg0, 0, 0);
    func_02002824(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x370) = 0x1C;
    M2C_FIELD(arg0, s32 *, 0x3A0) = 0;
}
