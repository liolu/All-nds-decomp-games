/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02074240();    /* extern */
M2C_UNK func_02074270();                      /* extern */

void func_020713fc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x41)  = 0x7F;
    func_02074270(arg0 + 0x1C);
    func_02074240(arg0 + 0x1C, 0x7F00, 1);
}
