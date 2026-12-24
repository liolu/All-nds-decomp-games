/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a723c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov067_02226710;
extern M2C_UNK data_ov067_02226b80;

void func_ov067_02221f50(void *arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a723c(arg0 + 0x50, 1);
        func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov067_02226710 + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
        func_020ac720(arg0 + 0x50, sp0, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226b80));
    }
}
