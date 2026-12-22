/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02024468();                /* extern */
s32 func_0202461c(); /* extern */
M2C_UNK func_0205f910();                         /* extern */

void func_02019644(void *arg0) {
    func_02024468(func_0202461c(0x24, 0, 0x7F, 0), 0x300);
    func_0205f910(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x94) = 0xA;
}
