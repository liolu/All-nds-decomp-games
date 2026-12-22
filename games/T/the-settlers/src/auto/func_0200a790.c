/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004788();                                /* extern */
M2C_UNK func_020060d4();                            /* extern */
extern s32 data_02094304;

void func_0200a790(void) {
    if (data_02094304 == 0) {
        return;
    }
    do {
        if (func_02004788() == 0x80) {
            func_020060d4();
        }
    } while (data_02094304 != 0);
}
