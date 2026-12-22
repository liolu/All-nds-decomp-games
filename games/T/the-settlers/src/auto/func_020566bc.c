/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02033ee0();                             /* extern */
s32 func_0205dab0();           /* extern */
M2C_UNK func_020636e4(); /* extern */
M2C_UNK func_02063e4c(); /* extern */
extern s32 data_0209b118;
extern void *data_0209b12c;
extern void *data_0209b144;

void func_020566bc(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    u16 temp_r0;
    void *temp_r6_2;

    temp_r5   = (arg1 * M2C_FIELD(data_0209b12c, s32 *, 0x10)) + M2C_FIELD(data_0209b12c, s32 *, 0x2C);
    temp_r0   = M2C_FIELD(temp_r5, u16 *, 2);
    temp_r6   = (temp_r0 * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
    temp_r0_2 = func_0205dab0(temp_r0, 0xFA, 0x14);
    if (temp_r0_2 != 0xFFFF) {
        temp_r6_2 = data_0209b12c;
        func_02063e4c(
            data_0209b118, func_02033ee0(temp_r5), 0x14, M2C_FIELD(temp_r5, u16 *, 2),
            (s32) M2C_FIELD(((temp_r0_2 * M2C_FIELD(temp_r6_2, s32 *, 0x10)) + M2C_FIELD(temp_r6_2, s32 *, 0x2C)), u16 *, 2));
        return;
    }
    func_020636e4(data_0209b118, func_02033ee0(temp_r5), 0x14, M2C_FIELD(temp_r6, u16 *, 2),
                  (s32) M2C_FIELD(temp_r6, u16 *, 4));
}
