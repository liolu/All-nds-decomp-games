/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                         /* extern */

s32 func_020ccae4(void) {
    if (func_02085018(0x21) != 0) {
        return 6;
    }
    if (func_02085018(0x1D) != 0) {
        return 5;
    }
    if (func_02085018(0x19) != 0) {
        return 4;
    }
    if (func_02085018(0x15) != 0) {
        return 3;
    }
    if (func_02085018(0x11) != 0) {
        return 2;
    }
    if (func_02085018(0xD) != 0) {
        return 1;
    }
    return 0;
}
