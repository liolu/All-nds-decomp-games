/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov009_020bed4c();
void func_ov009_020bed94();
void func_ov009_020c7ff0(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0x4C);
    temp_r6 = M2C_FIELD(arg0, s8 *, 0x4E);
    temp_r7 = M2C_FIELD(arg0, s8 *, 0x4F);
    temp_r4 = (temp_r6 + temp_r0) - 1;
    temp_r5 = (temp_r7 + M2C_FIELD(arg0, s8 *, 0x4D)) - 1;
    if (((s32) temp_r0 >= 2) && ((s32) M2C_FIELD(arg0, s8 *, 0x4D) >= 4)) {
        func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6, temp_r7, (s32) M2C_FIELD(arg0, u16 *, 0x20));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6 + 1, temp_r7, M2C_FIELD(arg0, s8 *, 0x4C) - 2, 1,
                            (s32) M2C_FIELD(arg0, u16 *, 0x22));
        func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4, temp_r7, (s32) M2C_FIELD(arg0, u16 *, 0x24));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6, temp_r7 + 1, 1, M2C_FIELD(arg0, s8 *, 0x4D) - 2,
                            (s32) M2C_FIELD(arg0, u16 *, 0x26));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6 + 1, temp_r7 + 1, M2C_FIELD(arg0, s8 *, 0x4C) - 2, 1,
                            (s32) M2C_FIELD(arg0, u16 *, 0x28));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6 + 1, temp_r7 + 2, M2C_FIELD(arg0, s8 *, 0x4C) - 2, 1,
                            (s32) M2C_FIELD(arg0, u16 *, 0x32));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6 + 1, temp_r7 + 3, M2C_FIELD(arg0, s8 *, 0x4C) - 2,
                            M2C_FIELD(arg0, s8 *, 0x4D) - 4, (s32) M2C_FIELD(arg0, u16 *, 0x28));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4, temp_r7 + 1, 1, M2C_FIELD(arg0, s8 *, 0x4D) - 2,
                            (s32) M2C_FIELD(arg0, u16 *, 0x2A));
        func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6, temp_r5, (s32) M2C_FIELD(arg0, u16 *, 0x2C));
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6 + 1, temp_r5, M2C_FIELD(arg0, s8 *, 0x4C) - 2, 1,
                            (s32) M2C_FIELD(arg0, u16 *, 0x2E));
        func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4, temp_r5, (s32) M2C_FIELD(arg0, u16 *, 0x30));
    }
}
