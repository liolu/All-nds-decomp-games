/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_ov003_0227bce0();                      /* extern */
extern s32 data_ov003_022ad000;

void func_ov003_0227be78(void) {
    s32 temp_r5;

    temp_r5 = func_020295ac();
    if (data_ov003_022ad000 != 0) {
        do {
            func_ov003_0227bce0();
        } while (data_ov003_022ad000 != 0);
    }
    func_020295c0(temp_r5);
}
