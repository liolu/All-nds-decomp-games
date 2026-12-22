/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202fb38();                             /* extern */

void func_02007ebc(void *arg0) {
    void *temp_r1;

    if (func_0202fb38(M2C_FIELD(arg0, s32 *, 0x78)) != 0) {
        temp_r1                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 4);
        M2C_FIELD(temp_r1, u16 *, 4) = (u16) (M2C_FIELD(temp_r1, u16 *, 4) | 1);
    }
}
