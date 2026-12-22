/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ce1ac();                         /* extern */

void func_020cd0ac(void *arg0) {
    func_020ce1ac(arg0 + 0x1C);
    func_020ce1ac(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
