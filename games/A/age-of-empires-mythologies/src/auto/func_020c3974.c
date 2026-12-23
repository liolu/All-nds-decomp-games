/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014430();                         /* extern */
void *func_02014d38();                              /* extern */

void func_020c3974(void *arg0) {
    void *temp_r0;

    if ((M2C_FIELD(arg0, u16 **, 0x60) != NULL) && (M2C_FIELD(arg0, s32 *, 0x28) != 0)) {
        temp_r0 = func_02014d38();
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, u16 *, 0x12) = (u16) *M2C_FIELD(arg0, u16 **, 0x60);
            func_02014430(M2C_FIELD(arg0, s32 *, 0x28));
        }
    }
}
