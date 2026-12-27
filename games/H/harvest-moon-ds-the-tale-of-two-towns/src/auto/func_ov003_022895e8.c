/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020276dc();                       /* extern */
M2C_UNK func_020276f0();                     /* extern */
M2C_UNK func_ov003_022894f8();                      /* extern */
extern M2C_UNK data_ov003_022ad6e8;

void func_ov003_022895e8(void) {
    if (func_020276dc(&data_ov003_022ad6e8) != 0) {
        return;
    }
    do {
        func_ov003_022894f8();
        func_020276f0(0);
    } while (func_020276dc(&data_ov003_022ad6e8) == 0);
}
