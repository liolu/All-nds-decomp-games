/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02133910();                          /* extern */
M2C_UNK func_ov001_02144258(); /* extern */

s32 func_ov001_02133928(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = *(s32 *) 0x02FFFC20 & 0xFFFFF;
    func_ov001_02144258(0, temp_r4, 5, 1);
    if (temp_r4 == 0x4E85) {
        return 1;
    }
    if (temp_r4 == 0x4E8C) {
        return 2;
    }
    if (temp_r4 == 0x4E8E) {
        return 3;
    }
    if (temp_r4 == 0xC79F) {
        return 7;
    }
    if (temp_r4 == 0x13A2E) {
        return 9;
    }
    if ((temp_r4 >= 0xCB20) && (temp_r4 <= 0xCB23)) {
        return 8;
    }
    if ((temp_r4 >= 0xCB84) && (temp_r4 <= 0xCB87)) {
        return 8;
    }
    if ((temp_r4 >= 0xCBE8) && (temp_r4 <= 0xCBEB)) {
        return 8;
    }
    if ((temp_r4 >= 0x4E20) && (temp_r4 <= 0x5207)) {
        return 0;
    }
    if ((temp_r4 >= 0xCB20) && (temp_r4 <= 0xCB83)) {
        return 0;
    }
    if ((temp_r4 >= 0xCB84) && (temp_r4 <= 0xCBE7)) {
        return 0;
    }
    if ((temp_r4 >= 0xCBE8) && (temp_r4 <= 0xCC4B)) {
        return 0;
    }
    if ((temp_r4 >= 0xCC4C) && (temp_r4 <= 0xCCAF)) {
        return 0;
    }
    if ((temp_r4 >= 0xCF08) && (temp_r4 <= 0xCF6B)) {
        return 0;
    }
    if ((temp_r4 >= 0xCF6C) && (temp_r4 <= 0xCFCF)) {
        return 0;
    }
    if ((temp_r4 >= 0xCFD0) && (temp_r4 <= 0xD033)) {
        return 0;
    }
    if ((temp_r4 >= 0x59D8) && (temp_r4 <= 0x5DBF)) {
        return 1;
    }
    if ((temp_r4 >= 0xC800) && (temp_r4 <= 0xC863)) {
        return 4;
    }
    if ((temp_r4 >= 0xC350) && (temp_r4 <= 0xC3B3)) {
        return 5;
    }
    if ((temp_r4 >= 0xC738) && (temp_r4 <= 0xC79B)) {
        return 6;
    }
    if ((temp_r4 >= 0xC79C) && (temp_r4 <= 0xC7FF)) {
        return 6;
    }
    if ((temp_r4 >= 0xC864) && (temp_r4 <= 0xC8C7)) {
        return 6;
    }
    if (func_ov001_02133910() == 7) {
        return 0xD;
    }
    var_r0 = 9;
    if (temp_r4 != 0) {
        var_r0 = 0xB;
    }
    return var_r0;
}
