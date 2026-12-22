/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209d8b4();                                /* extern */
M2C_UNK func_0209ff80();                            /* extern */
extern s32 data_021cbea4;

void func_020a5214(void) {
    if (data_021cbea4 == 0) {
        return;
    }
    do {
        if (func_0209d8b4() == 0x12) {
            func_0209ff80();
        }
    } while (data_021cbea4 != 0);
}
