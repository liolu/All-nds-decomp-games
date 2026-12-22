#include "m2c.h"

M2C_UNK func_0200b238();               /* extern */
M2C_UNK func_0202cc7c();                      /* extern */
M2C_UNK func_02030a88();   /* extern */
M2C_UNK func_02030abc();            /* extern */
M2C_UNK func_02030b0c(); /* extern */
M2C_UNK func_02031348();            /* extern */
M2C_UNK func_02033068(); /* extern */
M2C_UNK func_02040dc8();       /* extern */

void func_0202c4e4(void *arg0) {
    s16 sp0;
    s32 temp_r0;

    sp0 = 0;
    func_02033068(0xF, 0, &sp0, 2);
    func_02031348(1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 1) {
        do {
            func_02040dc8(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x24) << 0xC, M2C_FIELD(arg0, s32 *, 0x28) << 0xC,
                          M2C_FIELD(arg0, s32 *, 0x40));
            func_0200b238(0x04000050, M2C_FIELD(arg0, s32 *, 0x48), (s32) M2C_FIELD(arg0, s32 *, 0x44) >> 0xC);
            temp_r0                      = M2C_FIELD(arg0, s32 *, 0x40) + M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
            if (temp_r0 > 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0x1000;
            }
            func_0202cc7c(arg0);
        } while (M2C_FIELD(arg0, u8 *, 0x1C) == 1);
    }
    *(s16 *) 0x04000050 = 0;
    func_02030a88(0, 0, 0);
    func_02030abc(0, 0);
    func_02030b0c(0, 0, 0, 0);
}
