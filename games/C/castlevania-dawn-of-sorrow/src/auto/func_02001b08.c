/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_01ff8074();                      /* extern */
void *func_02002ee4();                              /* extern */

void func_02001b08(void) {
    s32 var_r5;
    void *temp_r0;

    temp_r0 = func_02002ee4();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = 1;
    var_r5                          = 0;
loop_3:
    if (M2C_FIELD(temp_r0, s32 *, 0x3C) != 0) {
        return;
    }
    func_01ff8074(temp_r0);
    var_r5 += 1;
    if (var_r5 >= 7) {
        M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 1;
        return;
    }
    goto loop_3;
}
