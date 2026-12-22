/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020e3524();                      /* extern */
s32 func_020e3d14();                          /* extern */
extern void *data_0214c2e0;

void func_020e0abc(void) {
    void *temp_r4;

    temp_r4 = data_0214c2e0;
    if (temp_r4 == NULL) {
        return;
    }
    if (func_020e3d14(temp_r4) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x190) < 2) {
        return;
    }
    func_020e3524(temp_r4);
}
