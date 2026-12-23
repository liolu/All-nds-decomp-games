/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092d60();               /* extern */
extern void *data_020c752c;

void func_02088cd4(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg0 == NULL) {
        M2C_FIELD(data_020c752c, s32 *, 0x226C) = 3;
        M2C_FIELD(data_020c752c, s32 *, 0x2270) = 0;
        M2C_FIELD(data_020c752c, s32 *, 0x2274) = 0;
        M2C_FIELD(data_020c752c, s32 *, 0x2278) = 0;
    } else {
        M2C_FIELD(data_020c752c, s32 *, 0x226C) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 3);
        temp_r3                                 = M2C_FIELD(arg0, s32 *, 4);
        if ((u32) (((4 - (temp_r3 & 3)) & 3) + 0xC) > (u32) M2C_FIELD(arg0, u32 *, 8)) {
            M2C_FIELD(data_020c752c, s32 *, 0x2270) = 0;
            M2C_FIELD(data_020c752c, s32 *, 0x2274) = 0;
        } else {
            M2C_FIELD(data_020c752c, s32 *, 0x2270) = (s32) ((temp_r3 + 3) & ~3);
            M2C_FIELD(data_020c752c, s32 *, 0x2274) =
                (s32) (M2C_FIELD(arg0, u32 *, 8) - (3 & (4 - (M2C_FIELD(arg0, s32 *, 4) & 3))));
            func_02092d60(M2C_FIELD(data_020c752c, s32 *, 0x2270), 0, M2C_FIELD(data_020c752c, s32 *, 0x2274));
        }
        M2C_FIELD(data_020c752c, s32 *, 0x2278) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    }
    M2C_FIELD(data_020c752c, s32 *, 0x227C) = arg1;
}
