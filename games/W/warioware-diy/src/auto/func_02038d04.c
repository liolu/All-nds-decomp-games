/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017100();                 /* extern */
extern M2C_UNK data_020c975c;

void func_02038d04(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    func_02017100(arg0 + 0x22E4, M2C_FIELD((arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, -0xC)), s32 *, 0x1C));
    if (M2C_FIELD(&data_020c975c, u8 *, 0x78) != 0) {
        var_r0 = M2C_FIELD(&data_020c975c, s32 *, 0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0x300) {
        var_r1 = 8;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x2320) = var_r1;
}
