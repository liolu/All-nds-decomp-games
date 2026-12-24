/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02016610();                            /* extern */
s32 func_02019450(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020ac570;
extern M2C_UNK data_020ac5b0;

void func_02016488(void) {
    s32 temp_r0;
    s32 temp_r1;
    u16 temp_r4;

    temp_r4 = M2C_FIELD(&data_020ac570, u16 *, 0x20);
    switch (M2C_FIELD(&data_020ac570, s32 *, 0x2C)) { /* irregular */
        case 1:
            break;
        case 3:
            temp_r1                                = M2C_FIELD(&data_020ac570, s32 *, 0x28) - 1;
            M2C_FIELD(&data_020ac570, s32 *, 0x28) = temp_r1;
            if (temp_r1 <= 0) {
                M2C_FIELD(&data_020ac570, s32 *, 0x28) = 0;
                M2C_FIELD(&data_020ac570, s32 *, 0x2C) = 0;
                M2C_FIELD(&data_020ac570, u16 *, 0x20) = (u16) M2C_FIELD(&data_020ac570, u16 *, 0x3E);
            } else {
                M2C_FIELD(&data_020ac570, u16 *, 0x20) = (u16) M2C_FIELD(&data_020ac570, u16 *, 0x3E);
                if (temp_r1 & 2) {
                    M2C_FIELD(&data_020ac570, u16 *, 0x20) = (u16) (M2C_FIELD(&data_020ac570, u16 *, 0x20) + 0xB6);
                } else {
                    M2C_FIELD(&data_020ac570, u16 *, 0x20) = (u16) (M2C_FIELD(&data_020ac570, u16 *, 0x20) - 0xB6);
                }
            }
            break;
        case 2:
            if (func_02019450(&data_020ac5b0) == 1) {
                M2C_FIELD(&data_020ac570, s16 *, 0x38) = (s16) (M2C_FIELD(&data_020ac570, s16 *, 0x38) + 1);
            }
            if ((s32) M2C_FIELD(&data_020ac570, s16 *, 0x38) <= (s32) M2C_FIELD(&data_020ac570, s16 *, 0x3A)) {
                M2C_FIELD(&data_020ac570, u16 *, 0x20) =
                    (u16) (M2C_FIELD(&data_020ac570, u16 *, 0x3C) +
                           (u16) ((s32) (M2C_FIELD(&data_020ac570, s32 *, 0x30) * M2C_FIELD(&data_020ac570, s16 *, 0x38)) /
                                  (s16) M2C_FIELD(&data_020ac570, s16 *, 0x3A)));
            } else {
                M2C_FIELD(&data_020ac570, u16 *, 0x20) = (u16) M2C_FIELD(&data_020ac570, u16 *, 0x3E);
                if (M2C_FIELD(&data_020ac570, s16 *, 0x34) != -1) {
                    M2C_FIELD(&data_020ac570, s16 *, 0x34) = (s16) (M2C_FIELD(&data_020ac570, s16 *, 0x34) - 1);
                    if ((s32) M2C_FIELD(&data_020ac570, s16 *, 0x34) <= 0) {
                        M2C_FIELD(&data_020ac570, s32 *, 0x2C) = 0;
                    } else {
                        M2C_FIELD(&data_020ac570, s16 *, 0x38) = 0;
                    }
                } else {
                    M2C_FIELD(&data_020ac570, s16 *, 0x38) = 0;
                }
            }
            break;
    }
    if (temp_r4 != M2C_FIELD(&data_020ac570, u16 *, 0x20)) {
        func_02016610();
    }
    temp_r0                             = 0x200 - (0x1FF & ((s32) M2C_FIELD(&data_020ac570, u16 *, 0x20) >> 6));
    M2C_FIELD(&data_020ac570, s32 *, 0) = temp_r0;
    if (temp_r0 >= 0x200) {
        M2C_FIELD(&data_020ac570, s32 *, 0) = 0;
    }
}
