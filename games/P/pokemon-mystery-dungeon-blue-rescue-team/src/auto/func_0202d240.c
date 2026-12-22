/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02012314();                      /* extern */
M2C_UNK func_02017d34();                            /* extern */

void func_0202d240(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0)  = 0;
    M2C_FIELD(arg0, s8 *, 1)  = 0;
    M2C_FIELD(arg0, s8 *, 2)  = 0;
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    M2C_FIELD(arg0, s8 *, 3)  = 0;
    M2C_FIELD(arg0, s16 *, 6) = -1;
    M2C_FIELD(arg0, s16 *, 8) = -1;
    func_02012314(arg0 + 6);
    func_02017d34();
}
