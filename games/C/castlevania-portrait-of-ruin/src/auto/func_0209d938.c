/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209ff74();                            /* extern */
s32 func_020a0158();                /* extern */
M2C_UNK func_020a0180();          /* extern */
extern u16 data_021ca1b0;
extern M2C_UNK func_0209d8f4;

void func_0209d938(void) {
    if (data_021ca1b0 != 0) {
        return;
    }
    data_021ca1b0 = 1;
    func_0209ff74();
    do {

    } while (func_020a0158(0xC, 1) == 0);
    func_020a0180(0xC, &func_0209d8f4);
}
