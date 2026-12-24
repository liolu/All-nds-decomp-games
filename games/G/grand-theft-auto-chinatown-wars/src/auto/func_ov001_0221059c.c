/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_022196bc;
extern void *data_ov001_0221d91c;

void func_ov001_0221059c(u32 arg0, void *arg1) {
    u16 temp_r3;
    u16 temp_r3_2;

    temp_r3                   = M2C_FIELD(data_ov001_0221d91c, u16 *, 0x10);
    M2C_FIELD(arg1, u16 *, 0) = temp_r3;
    M2C_FIELD(arg1, s16 *, 4) = (s16) (temp_r3 + 0xC);
    switch (arg0) {
        case 1:
            M2C_FIELD(arg1, u16 *, 2) =
                (u16) (M2C_FIELD(data_ov001_0221d91c, u16 *, 0x12) + M2C_FIELD(data_ov001_0221d91c, u8 *, 0x1A));
            M2C_FIELD(arg1, u16 *, 6) =
                (u16) (M2C_FIELD(arg1, u16 *, 2) +
                       *(u8 *) ((s8 *) &data_ov001_022196bc + M2C_FIELD(data_ov001_0221d91c, u8 *, 0x1B)));
            return;
        case 2:
            M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(data_ov001_0221d91c, u16 *, 0x12) - 0xD);
            M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(data_ov001_0221d91c, u16 *, 0x12);
            return;
        case 3:
            M2C_FIELD(arg1, u16 *, 2) =
                (u16) (M2C_FIELD(data_ov001_0221d91c, u16 *, 0x12) + M2C_FIELD(data_ov001_0221d91c, u8 *, 0x19));
            M2C_FIELD(arg1, u16 *, 6) = (u16) (M2C_FIELD(arg1, u16 *, 2) + 0xD);
            return;
        case 4:
            temp_r3_2                 = M2C_FIELD(data_ov001_0221d91c, u16 *, 0x12);
            M2C_FIELD(arg1, u16 *, 2) = temp_r3_2;
            M2C_FIELD(arg1, u16 *, 6) = (u16) (temp_r3_2 + M2C_FIELD(data_ov001_0221d91c, u8 *, 0x19));
        /* fallthrough */
        default:
            return;
    }
}
