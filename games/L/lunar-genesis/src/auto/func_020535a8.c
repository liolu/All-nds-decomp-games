/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02053380(s32, s32, s32, s32);              /* extern */
s32 func_0205347c(s32, s32);                        /* extern */
extern M2C_UNK data_020906c4;

void func_020535a8(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r5;

    temp_r0                      = func_0205347c(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 4));
    temp_r1                      = M2C_FIELD(arg0, s32 *, 4) * 0x60;
    temp_r5                      = (M2C_UNK *) ((s8 *) &data_020906c4 + temp_r1);
    M2C_FIELD(arg0, s32 *, 0x14) = func_02053380(temp_r0, *((M2C_UNK *) ((s8 *) &data_020906c4 + temp_r1)),
                                                 M2C_FIELD(temp_r5, s32 *, 4), M2C_FIELD(temp_r5, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10),
                                                 M2C_FIELD(temp_r5, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x20) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x18), M2C_FIELD(temp_r5, s32 *, 0x1C),
                                                 M2C_FIELD(temp_r5, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x24) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x28),
                                                 M2C_FIELD(temp_r5, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x30), M2C_FIELD(temp_r5, s32 *, 0x34),
                                                 M2C_FIELD(temp_r5, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, 0x30) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x3C), M2C_FIELD(temp_r5, s32 *, 0x40),
                                                 M2C_FIELD(temp_r5, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x34) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x48), M2C_FIELD(temp_r5, s32 *, 0x4C),
                                                 M2C_FIELD(temp_r5, s32 *, 0x50));
    M2C_FIELD(arg0, s32 *, 0x38) = func_02053380(temp_r0, M2C_FIELD(temp_r5, s32 *, 0x54), M2C_FIELD(temp_r5, s32 *, 0x58),
                                                 M2C_FIELD(temp_r5, s32 *, 0x5C));
}
