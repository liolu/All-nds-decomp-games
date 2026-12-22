/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02012460();                          /* extern */
M2C_UNK func_02021390();                 /* extern */

void func_02022b00(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02012460(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
    if (temp_r0 == 0) {
        return;
    }
    func_02021390(temp_r0, M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u8 *, 7));
}
