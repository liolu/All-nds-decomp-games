/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK *func_02007618();              /* extern */
s32 func_02007860();                             /* extern */
M2C_UNK *func_02020d9c();                /* extern */
M2C_UNK func_02020e38();                 /* extern */
M2C_UNK func_02021074();            /* extern */
M2C_UNK func_0202121c();                 /* extern */
s32 func_0202129c();                          /* extern */
M2C_UNK func_02021594();                      /* extern */
M2C_UNK func_02021650();                 /* extern */
M2C_UNK func_02053704();      /* extern */
extern M2C_UNK data_020a90e0;
extern M2C_UNK data_020b34a0;
extern M2C_UNK data_020c1bf0;

void func_020210a0(void *arg0) {
    s32 temp_r0;
    s32 temp_r3;

    temp_r3                             = M2C_FIELD(arg0, s32 *, 0x660);
    M2C_FIELD(&data_020c1bf0, s32 *, 8) = temp_r3;
    M2C_FIELD(&data_020c1bf0, s32 *, 4) = 1;
    func_02053704(arg0 + 0x55C, func_02020d9c(arg0, *((M2C_UNK *) ((s8 *) &data_020a90e0 + (temp_r3 * 4)))), 0x12);
    func_02053704(arg0 + 0x5A8, &data_020b34a0, 0x12);
    if (M2C_FIELD(&data_020c1bf0, u8 *, 2) != 0) {
        func_02020e38(arg0, 0);
    } else {
        func_02020e38(arg0, M2C_FIELD(&data_020c1bf0, s32 *, 0xC));
    }
    func_02021594(arg0);
    M2C_FIELD(&data_020c1bf0, u8 *, 2)    = 0U;
    M2C_FIELD(&data_020c1bf0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x660);
    func_02053704(arg0 + 0x5F4, func_02007618(func_0202129c(arg0), M2C_FIELD(arg0, s32 *, 0x644), 0), 0x12);
    temp_r0 = func_02007860(*((M2C_UNK *) ((s8 *) &data_020a90e0 + (M2C_FIELD(&data_020c1bf0, s32 *, 8) * 4))));
    func_02021074(arg0, 6 - temp_r0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x664) != temp_r0) {
        func_0202121c(arg0, temp_r0);
        M2C_FIELD(arg0, s32 *, 0x664) = temp_r0;
    }
    func_02021650(arg0, temp_r0);
}
