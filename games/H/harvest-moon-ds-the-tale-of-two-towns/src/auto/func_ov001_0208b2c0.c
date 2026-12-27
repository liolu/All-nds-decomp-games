/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c174();                                /* extern */
void *func_ov001_02086894();                  /* extern */
void *func_ov001_0208a0b0();                  /* extern */
M2C_UNK func_ov001_0208a734();      /* extern */
s32 func_ov001_0208a758();                       /* extern */
M2C_UNK func_ov001_0208a778();           /* extern */
M2C_UNK func_ov001_0208a9ec();                /* extern */
M2C_UNK func_ov001_0208ac14();       /* extern */
M2C_UNK func_ov001_02119d68(); /* extern */

s32 func_ov001_0208b2c0(void *arg0) {
    s32 temp_r2;
    u8 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0);
    temp_r0 = M2C_FIELD(temp_r5, u8 *, 0x34);
    if ((temp_r0 == 0x13) || (temp_r0 == 0x27)) {
        temp_r2 = M2C_FIELD(temp_r5, s32 *, 4);
        if (temp_r2 < 0x17200) {
            M2C_FIELD(temp_r5, s16 *, 0x5C) = 1;
            if (func_0200c174() < 0x16U) {
                M2C_FIELD(arg0, u8 *, 0x1C) = 4U;
            } else {
                M2C_FIELD(arg0, u8 *, 0x1C)                         = 3U;
                temp_r0_2                                           = func_ov001_0208a0b0(arg0);
                M2C_FIELD(temp_r5, s32 *, 0x10)                     = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
                M2C_FIELD(temp_r5, s32 *, 0x14)                     = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0x63)  = (u8) M2C_FIELD(arg0, u8 *, 0x1C);
                M2C_FIELD(arg0, u8 *, 0x1C)                         = 5U;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5C) = 1;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5A) = 0x1E;
            }
        } else {
            M2C_FIELD(temp_r5, s32 *, 4)   = (s32) (temp_r2 - M2C_FIELD(temp_r5, s32 *, 0x18));
            M2C_FIELD(temp_r5, s8 *, 0x1C) = 0;
            if (func_ov001_0208a758(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC)) == 0) {
                temp_r1                         = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(temp_r1, s16 *, 0x5A) = (s16) (M2C_FIELD(temp_r1, s16 *, 0x5A) + 1);
                temp_r0_3                       = M2C_FIELD(arg0, void **, 0);
                func_ov001_0208a778(temp_r0_3, M2C_FIELD(temp_r0_3, s16 *, 0x5A));
            }
            func_ov001_0208a734(0xD0, 1);
        }
    } else {
        temp_r0_4                       = func_ov001_02086894(temp_r5);
        M2C_FIELD(temp_r5, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0);
        M2C_FIELD(temp_r5, s32 *, 0x14) = (s32) M2C_FIELD(temp_r0_4, s32 *, 4);
        if (func_ov001_0208a758(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC)) == 0) {
            temp_r1_2                         = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_r1_2, s16 *, 0x5A) = (s16) (M2C_FIELD(temp_r1_2, s16 *, 0x5A) + 1);
            temp_r0_5                         = M2C_FIELD(arg0, void **, 0);
            func_ov001_0208a778(temp_r0_5, M2C_FIELD(temp_r0_5, s16 *, 0x5A));
        } else {
            func_ov001_0208ac14(arg0, 0x120);
        }
        func_ov001_02119d68(temp_r5, M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r5, s32 *, 0x14), 1);
        func_ov001_0208a734(0xD0, 1);
        func_ov001_0208a9ec(arg0);
    }
    return 0;
}
