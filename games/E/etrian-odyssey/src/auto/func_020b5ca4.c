#include "m2c.h"

s32 func_02036b14(M2C_UNK, M2C_UNK);                /* extern */
void *func_02039438(u8);                            /* extern */
M2C_UNK func_0203c644(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0203c760(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_0204bc74(s32);                         /* extern */
M2C_UNK func_0204d508(M2C_UNK);                     /* extern */
M2C_UNK func_0204f444(M2C_UNK);                     /* extern */
s32 func_02088af4(void *);                          /* extern */
s32 func_020b5c40(void *, u8);                      /* extern */

void func_020b5ca4(void *arg0) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;

    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s16 *, 0x60);
    temp_r0                      = M2C_FIELD(arg0, s16 *, 0x60);
    if (temp_r0 != 0xFF) {
        func_0204bc74(func_02039438((u8) temp_r0) + 0x34);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44) - M2C_FIELD(arg0, s32 *, 0x3C);
    switch (temp_r0_2) {                            /* irregular */
        case 2:
            if (func_020b5c40(arg0, (u8) M2C_FIELD(arg0, s32 *, 0x68)) == 0) {
                M2C_FIELD(arg0, s32 *, 0x64) = 2;
                temp_r4                      = func_02088af4(arg0);
                func_0203c760(temp_r4, 0, 1, func_02036b14(4, 0xCD));
                func_0204d508(2);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x64) = 6;
            temp_r4_2                    = func_02088af4(arg0);
            func_0203c760(temp_r4_2, 0, 1, func_02036b14(4, 0xDA));
            return;
        case 0:
            if (func_020b5c40(arg0, (u8) M2C_FIELD(arg0, s32 *, 0x68)) == 0) {
                if ((u32) M2C_FIELD(func_02039438((u8) M2C_FIELD(arg0, s32 *, 0x68)), u8 *, 0x48) >= 0x1EU) {
                    M2C_FIELD(arg0, s32 *, 0x64) = 7;
                    temp_r4_3                    = func_02088af4(arg0);
                    func_0203c760(temp_r4_3, 0, 1, func_02036b14(4, 0xCD));
                    func_0204d508(2);
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x64) = 8;
                temp_r4_4                    = func_02088af4(arg0);
                func_0203c760(temp_r4_4, 0, 1, func_02036b14(4, 0xD1));
                func_0204d508(2);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x64) = 0xC;
            temp_r4_5                    = func_02088af4(arg0);
            func_0203c760(temp_r4_5, 0, 1, func_02036b14(4, 0xDB));
            return;
        case 1:
            if ((u32) M2C_FIELD(func_02039438((u8) M2C_FIELD(arg0, s32 *, 0x68)), u8 *, 0x48) >= 0x1EU) {
                M2C_FIELD(arg0, s32 *, 0x64) = 0xD;
                temp_r4_6                    = func_02088af4(arg0);
                func_0203c644(temp_r4_6, 0, 1, 0, func_02036b14(4, 0xD5));
                func_0204f444(2);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x64) = 8;
            temp_r4_7                    = func_02088af4(arg0);
            func_0203c760(temp_r4_7, 0, 1, func_02036b14(4, 0xD1));
            func_0204d508(2);
            return;
    }
}
