/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_02008fd4();                            /* extern */
M2C_UNK func_02011680(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208a618();                            /* extern */
M2C_UNK func_0208a800(s32, s32);                    /* extern */
M2C_UNK func_0208aafc();                            /* extern */
extern void *data_020d9204;

s32 func_0208af14(void) {
    u16 temp_r0_3;
    u8 temp_r3;
    u8 var_r5;
    u8 var_r6;
    void *temp_r0;
    void *temp_r0_2;

    func_02008fd4();
    if ((func_02001230(1) != 0) || (func_02008f98() & 1)) {
        if (M2C_FIELD(data_020d9204, volatile u8 *, 0x25BB) == 0) {
            var_r5 = 0;
            do {
                M2C_FIELD((data_020d9204 + (var_r5 * 0x10)), volatile s16 *, 0x13A8) = 0;
                temp_r0                                                              = data_020d9204 + (var_r5 * 0x10);
                temp_r0_2                                                            = temp_r0 + 0x1000;
                temp_r3 = M2C_FIELD(temp_r0, volatile u8 *, 0x13AD);
                var_r5 += 1;
                M2C_FIELD(temp_r0_2, volatile u8 *, 0x3AC) = temp_r3;
            } while ((u32) var_r5 < 6U);
            M2C_FIELD(data_020d9204, volatile u8 *, 0x25BB) = 1U;
            goto block_7;
        }
        return 1;
    }
block_7:
    var_r6 = 0;
    do {
        temp_r0_3 = M2C_FIELD(data_020d9204, volatile u16 *, 0x25BE);
        if ((temp_r0_3 == 0) || ((temp_r0_3 - 1) != var_r6)) {
            func_0208a800((var_r6 * 0x348) + (s32) (data_020d9204 + 0x1404), 0);
        } else {
            func_0208a800((var_r6 * 0x348) + (s32) (data_020d9204 + 0x1404), 1);
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 5U);
    func_02011680(data_020d9204 + 0x256C, 0x80, 0x10, 0);
    func_0208a618();
    func_0208aafc();
    return 0;
}
