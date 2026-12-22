/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_0204a7c4();                 /* extern */

void func_020412f0(void *arg0) {
    func_0204a7c4(arg0, 0x07FFF2A0);
    func_0204a7c4(arg0 + 8, 0xFFFACC80);
    func_0204a7c4(arg0 + 0xC, 0xE61BFF4E);
    func_0204a7c4(arg0 + 0x10, 0x0BFFFF7F);
    func_0204a7c4(arg0 + 0x28, 0x1FFFF);
    func_0204a7c4(arg0 + 0x14, 0x3F);
    M2C_FIELD(arg0, s16 *, 0x5FC) = 0;
    M2C_FIELD(arg0, s16 *, 0x5FE) = 0;
    M2C_FIELD(arg0, s16 *, 0x600) = 0;
    M2C_FIELD(arg0, s16 *, 0x602) = 0;
    func_020060d8(arg0 + 0x35C, 0, 0x2C);
    M2C_FIELD(arg0, s16 *, 0x22)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC2)  = 0;
    M2C_FIELD(arg0, s16 *, 0xF0)  = 0;
    M2C_FIELD(arg0, s16 *, 0x11E) = 0;
    M2C_FIELD(arg0, s16 *, 0x1B8) = 0;
    func_020060d8(arg0 + 0x20A, 0, 0x14);
    M2C_FIELD(arg0, s16 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x40)  = 0;
    M2C_FIELD(arg0, s16 *, 0x44)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1B6) = 0;
}
