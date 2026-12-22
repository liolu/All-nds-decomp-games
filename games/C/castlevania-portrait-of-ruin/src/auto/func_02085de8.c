/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201da80();                 /* extern */
M2C_UNK func_0201ddec();             /* extern */
M2C_UNK func_0201e850();   /* extern */
s8 func_0202131c();                                 /* extern */
extern M2C_UNK func_02085e88;

void func_02085de8(void *arg0) {
    s32 temp_r4;

    if (func_0201da80(arg0, 0x44) == 0) {
        return;
    }
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x158);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02085e88;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x4D80;
    M2C_FIELD(arg0, s32 *, 0x74)   = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 8);
    M2C_FIELD(arg0, s32 *, 0x58)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x54)   = (s32) M2C_FIELD(arg0, s32 *, 0x58);
    func_0201ddec(arg0, 0);
    func_0201e850(arg0, M2C_FIELD(arg0, s16 *, 0x84), 0, temp_r4);
    M2C_FIELD(arg0, s8 *, 0x21) = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x20) = func_0202131c();
}
