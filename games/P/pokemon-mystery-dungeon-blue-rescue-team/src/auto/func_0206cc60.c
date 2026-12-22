/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02022188();                /* extern */
M2C_UNK func_0206cc5c();                            /* extern */
extern s32 data_020e0780;

void func_0206cc60(void) {
    data_020e0780 = func_02022188(0xB4, 8);
    func_0206cc5c();
}
