/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov067_02226710;
extern M2C_UNK data_ov067_02226a38;
extern M2C_UNK data_ov067_02226b90;

void func_ov067_02221e98(void *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) < 2) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a38));
            return;
        }
        func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov067_02226710 + (0xC * M2C_FIELD(arg0, s32 *, 0x40))));
        func_020ac720(arg0 + 0x50, sp0, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226b90));
    }
}
