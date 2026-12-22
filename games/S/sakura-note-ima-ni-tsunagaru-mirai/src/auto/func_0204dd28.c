#include "m2c.h"

s32 func_0202abf8();                /* extern */
extern void *data_021c1500;
extern M2C_UNK data_021c1518;

s32 func_0204dd28(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 1);
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            M2C_FIELD(data_021c1500, s32 *, 0x3148) = (s32) (M2C_FIELD(data_021c1500, s32 *, 0x3148) & ~1);
            break;
        case 0x1:
            M2C_FIELD(data_021c1500, s32 *, 0x3148) = (s32) (M2C_FIELD(data_021c1500, s32 *, 0x3148) & ~2);
            break;
        case 0x2:
            M2C_FIELD(data_021c1500, s32 *, 0x3148) = (s32) (M2C_FIELD(data_021c1500, s32 *, 0x3148) & ~4);
            break;
        case 0x5A:
            M2C_FIELD(&data_021c1518, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_021c1518, s32 *, 0x1C) & ~0x80);
            break;
    }
    return 1;
}
