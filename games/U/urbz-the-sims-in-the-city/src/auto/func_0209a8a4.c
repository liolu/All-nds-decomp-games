/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209a8f4();                         /* extern */
extern u8 data_02148f00;
extern s32 *data_02148f08;

void func_0209a8a4(void) {
    s32 var_r4;

    if (data_02148f00 == 0) {
        return;
    }
    var_r4 = 0;
    do {
        func_0209a8f4(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x20);
    *data_02148f08 = 1;
}
