#include "m2c.h"

void func_020beb50();
void func_02080a60(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    u16 temp_r0;
    u16 temp_r0_2;
    void *temp_r3;
    void *temp_r3_2;

    temp_r5 = arg1 * 0x1C;
    temp_r4 = arg0 + 0x22;
    if (*(u8 *) ((s8 *) temp_r4 + temp_r5) != 0) {
        temp_r3 = arg0 + temp_r5;
        temp_r0 = M2C_FIELD(temp_r3, u16 *, 0x20);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 2:                                     /* switch 1 */
                func_020beb50(0x04000020, arg0 + 8 + temp_r5, (s32) M2C_FIELD(temp_r3, s16 *, 0x18),
                              (s32) M2C_FIELD(temp_r3, s16 *, 0x1A), (s32) M2C_FIELD(temp_r3, s16 *, 0x1C),
                              (s32) M2C_FIELD(temp_r3, s16 *, 0x1E));
                break;
            case 3:                                     /* switch 1 */
                func_020beb50(0x04000030, arg0 + 8 + temp_r5, (s32) M2C_FIELD(temp_r3, s16 *, 0x18),
                              (s32) M2C_FIELD(temp_r3, s16 *, 0x1A), (s32) M2C_FIELD(temp_r3, s16 *, 0x1C),
                              (s32) M2C_FIELD(temp_r3, s16 *, 0x1E));
                break;
        }
        *(u8 *) ((s8 *) temp_r4 + temp_r5) = 0;
    }
    temp_r4_2 = arg0 + 0x92;
    if (*(u8 *) ((s8 *) temp_r4_2 + temp_r5) == 0) {
        return;
    }
    temp_r3_2 = arg0 + temp_r5;
    temp_r0_2 = M2C_FIELD(temp_r3_2, u16 *, 0x90);
    switch (temp_r0_2) {                            /* switch 2; irregular */
        case 2:                                         /* switch 2 */
            func_020beb50(0x04001020, arg0 + 0x78 + temp_r5, (s32) M2C_FIELD(temp_r3_2, s16 *, 0x88),
                          (s32) M2C_FIELD(temp_r3_2, s16 *, 0x8A), (s32) M2C_FIELD(temp_r3_2, s16 *, 0x8C),
                          (s32) M2C_FIELD(temp_r3_2, s16 *, 0x8E));
            break;
        case 3:                                         /* switch 2 */
            func_020beb50(0x04001030, arg0 + 0x78 + temp_r5, (s32) M2C_FIELD(temp_r3_2, s16 *, 0x88),
                          (s32) M2C_FIELD(temp_r3_2, s16 *, 0x8A), (s32) M2C_FIELD(temp_r3_2, s16 *, 0x8C),
                          (s32) M2C_FIELD(temp_r3_2, s16 *, 0x8E));
            break;
    }
    *(u8 *) ((s8 *) temp_r4_2 + temp_r5) = 0;
}
