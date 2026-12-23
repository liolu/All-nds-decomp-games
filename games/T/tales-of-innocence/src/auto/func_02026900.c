/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_02026890();                             /* extern */
extern M2C_UNK data_0208fbc0;
extern M2C_UNK data_02102f60;

void func_02026900(void *arg0) {
    s32 temp_r0_2;
    u16 temp_r0;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025bf4();
        func_02025ba4(9);
        return;
    }
    if (M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x2C) != NULL) {
        M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x2C)(&data_0208fbc0, M2C_FIELD(arg0, u16 *, 8),
                                                                          M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_02102f60, u16 *, 0xA) > (u32) temp_r3) {
        M2C_FIELD(&data_02102f60, u16 *, 0xA) = temp_r3;
        M2C_FIELD(&data_02102f60, u16 *, 0xC) = (u16) (1 << (temp_r0 - 1));
    } else if (M2C_FIELD(&data_02102f60, u16 *, 0xA) == temp_r3) {
        M2C_FIELD(&data_02102f60, u16 *, 0xC) = (u16) (M2C_FIELD(&data_02102f60, u16 *, 0xC) | (1 << (temp_r0 - 1)));
    }
    temp_r0_2 = func_02026890((u16) (temp_r0 + 1));
    if (temp_r0_2 == 0x18) {
        func_02025ba4(7);
        return;
    }
    if (temp_r0_2 != 2) {
        func_02025ba4(9);
    }
}
