/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02022188();                /* extern */
M2C_UNK func_020578c8();                     /* extern */
extern s32 data_020e064c;

s32 func_020578f0(void) {
    data_020e064c = func_02022188(0x1EC, 8);
    func_020578c8(0);
    return 1;
}
