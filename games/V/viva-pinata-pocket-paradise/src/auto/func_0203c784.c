/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8688();                             /* extern */
M2C_UNK func_0203c9ec();                      /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_0207f028(); /* extern */
M2C_UNK func_02082810();                         /* extern */
M2C_UNK func_020828d8();               /* extern */
M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                      /* extern */

void func_0203c784(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0xC8) + 1);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) + 0x7000);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0xDC) + M2C_FIELD(arg0, s32 *, 0xE0));
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0xD4) * 2;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r0 > temp_r1) {
        M2C_FIELD(arg0, s32 *, 0xDC) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0xFFFFF000;
    } else if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0x1000;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xD0);
    if ((temp_r1_2 != -1) && ((s32) M2C_FIELD(arg0, s32 *, 0xC8) > temp_r1_2)) {
        func_0203c9ec(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0xCC) == 0) && ((u32) M2C_FIELD(arg0, u16 *, 0xB6) < 0x1EU)) {
        func_020839b4(arg0, 1);
    }
    func_02083a18(arg0);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xD4) * 2;
    func_0207f028(arg0 + 0x54, arg0 + 0x2C, temp_r2, temp_r2, temp_r2);
    var_r0 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0xE4) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xE8) > 0)) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) - func_01ff8688(0x52));
        func_020828d8(M2C_FIELD(arg0, u16 *, 0xEC), 0, (s16) M2C_FIELD(arg0, s32 *, 0xE8));
        var_r0 = 1;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xCC) != 0) && (M2C_FIELD(arg0, u16 *, 0xB6) == 0) && (var_r0 == 0)) {
        func_02082810(M2C_FIELD(arg0, u16 *, 0xEC));
        M2C_FIELD(arg0, u16 *, 0xEC) = 0xFFFFU;
        func_02076fc8(arg0);
    }
}
