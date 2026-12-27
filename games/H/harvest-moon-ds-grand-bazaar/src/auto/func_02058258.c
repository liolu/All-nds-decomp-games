#include "m2c.h"

M2C_UNK func_02020480();                     /* extern */
void *func_0202c06c();                              /* extern */
void *func_0203172c();                              /* extern */
s32 func_02031738(); /* extern */
M2C_UNK func_02057fc0();                            /* extern */
M2C_UNK func_020587a0();                            /* extern */
M2C_UNK func_02059b40();                     /* extern */
extern u16 data_02165086;
extern void *data_02266630;

void func_02058258(void) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r1;
    void *temp_r7;
    void *temp_r7_2;

    var_r4  = 0;
    temp_r7 = data_02266630;
    var_r5  = 0;
    var_r6  = 0;
    if ((M2C_FIELD(temp_r7, u8 *, 1) == M2C_FIELD(func_0202c06c(), s8 *, 4)) &&
        ((M2C_FIELD(temp_r7, u8 *, 0) - M2C_FIELD(func_0202c06c(), u16 *, 0xA)) == 1)) {
        M2C_FIELD(temp_r7, s8 *, 0xC2) = -1;
    } else {
        if (M2C_FIELD(func_0203172c(), u16 *, 4) == 2) {
            var_r5 = func_02031738(0xD8, 8, 0x10, 0xC, 2);
        }
        if (data_02165086 & 0x100) {
            var_r5 = 1;
        }
        if (var_r5 != 0) {
            M2C_FIELD(data_02266630, u8 *, 1) = (u8) (M2C_FIELD(data_02266630, u8 *, 1) + 1);
            if ((u32) M2C_FIELD(data_02266630, u8 *, 1) > 3U) {
                M2C_FIELD(data_02266630, u8 *, 1) = 0U;
                M2C_FIELD(data_02266630, u8 *, 0) = (u8) (M2C_FIELD(data_02266630, u8 *, 0) + 1);
            }
            var_r4                               = 1;
            M2C_FIELD(data_02266630, s8 *, 0xC2) = 8;
        } else if (M2C_FIELD(data_02266630, s8 *, 0xC2) == -1) {
            M2C_FIELD(data_02266630, s8 *, 0xC2) = 0;
        }
    }
    temp_r7_2 = data_02266630;
    if ((M2C_FIELD(temp_r7_2, u8 *, 1) == M2C_FIELD(func_0202c06c(), s8 *, 4)) &&
        (M2C_FIELD(temp_r7_2, u8 *, 0) == M2C_FIELD(func_0202c06c(), u16 *, 0xA))) {
        M2C_FIELD(temp_r7_2, s8 *, 0xC1) = -1;
    } else {
        if (M2C_FIELD(func_0203172c(), u16 *, 4) == 2) {
            var_r6 = func_02031738(0x28, 8, 0x10, 0xC, 2);
        }
        if (data_02165086 & 0x200) {
            var_r6 = 1;
        }
        if ((var_r5 == 0) && (var_r6 != 0)) {
            temp_r1 = M2C_FIELD(data_02266630, u8 *, 1);
            if (temp_r1 == 0) {
                if (M2C_FIELD(data_02266630, u8 *, 0) != 0) {
                    M2C_FIELD(data_02266630, u8 *, 1)    = 3U;
                    var_r4                               = 1;
                    M2C_FIELD(data_02266630, u8 *, 0)    = (u8) (M2C_FIELD(data_02266630, u8 *, 0) - 1);
                    M2C_FIELD(data_02266630, s8 *, 0xC1) = 8;
                }
            } else {
                M2C_FIELD(data_02266630, u8 *, 1)    = (u8) (temp_r1 - 1);
                M2C_FIELD(data_02266630, s8 *, 0xC1) = 8;
                var_r4                               = 1;
            }
        } else if (M2C_FIELD(data_02266630, s8 *, 0xC1) == -1) {
            M2C_FIELD(data_02266630, s8 *, 0xC1) = 0;
        }
    }
    if (var_r4 == 0) {
        return;
    }
    func_02020480(0x6A);
    func_02057fc0();
    M2C_FIELD(data_02266630, s8 *, 0xD4) = 3;
    func_02059b40(0);
    func_020587a0();
}
