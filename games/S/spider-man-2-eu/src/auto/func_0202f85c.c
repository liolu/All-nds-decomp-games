/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffa58c();                 /* extern */
void *func_0200e744(); /* extern */

void func_0202f85c(void *arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = func_0200e744(arg1, arg0 + 0x298, 0, 0, 0, 0, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x284) = (s32) M2C_FIELD(arg0, s32 *, 0x284);
    func_01ffa58c(temp_r0, arg1);
}
