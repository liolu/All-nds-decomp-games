/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015968();                 /* extern */
M2C_UNK func_02015d90();                 /* extern */
void *func_0205bb48();                              /* extern */

void func_0205b56c(void) {
    s8 temp_r0_2;
    s8 temp_r0_3;
    void *temp_r0;

    temp_r0 = func_0205bb48();
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s8 *, 0xF0);
    if (temp_r0_2 != -1) {
        func_02015d90(temp_r0_2, 0);
        M2C_FIELD(temp_r0, s8 *, 0xF0) = -1;
    }
    temp_r0_3 = M2C_FIELD(temp_r0, s8 *, 0xF1);
    if (temp_r0_3 == -1) {
        return;
    }
    func_02015968(temp_r0_3, 0);
    M2C_FIELD(temp_r0, s8 *, 0xF1) = -1;
}
