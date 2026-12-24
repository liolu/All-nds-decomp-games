/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204df3c();
void func_0202a11c();
void func_0202a0a8();
M2C_UNK func_0200d524();                       /* extern */

void func_0202a59c(s32 arg0) {
    s32 sp0[4];

    M2C_FIELD(arg0, s16 *, 4)     = 0;
    M2C_FIELD(arg0, s16 *, 6)     = 0;
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0x28)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x24)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = -1;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0xFF;
    func_0200d524(sp0);
    func_0204df3c(M2C_FIELD(sp0, s32 *, 8) + (M2C_FIELD(sp0, s32 *, 0) + M2C_FIELD(sp0, s32 *, 4)));
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_0202a11c(arg0, 0, 0, 8);
        func_0202a11c(arg0, 4, 8, 0xA);
    } else {
        func_0202a11c(arg0, 2, 0, 8);
        func_0202a11c(arg0, 5, 8, 0xA);
    }
    func_0202a0a8(arg0, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x28) * 4)), s32 *, 0x34));
}
