/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
void *func_02012460();                        /* extern */

void func_02021ab4(void *arg0) {
    void *temp_r0;

    temp_r0 = func_02012460(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
    if (temp_r0 == NULL) {
        return;
    }
    func_02000e20(temp_r0, 0x2D);
    M2C_FIELD(temp_r0, s8 *, 0x10A) = 0;
}
