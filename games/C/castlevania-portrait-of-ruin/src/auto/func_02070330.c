/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov000_021db0a4();                      /* extern */

void func_02070330(void *arg0) {
    func_ov000_021db0a4();
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (M2C_FIELD(arg0, s16 *, 0x1C) + 1);
    M2C_FIELD(arg0, s8 *, 0x21)  = (s8) (((M2C_FIELD(arg0, s16 *, 0x1C) & 2) * 4) + 4);
}
