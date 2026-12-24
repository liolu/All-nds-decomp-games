/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov051_0222d6f0;
extern M2C_UNK data_ov051_0222e058;

void func_ov051_02226bac(void *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x25) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s8 *, 0x26) = 0;
        func_020a3818(sp0, &data_ov051_0222d6f0);
        func_020ac720(arg0 + 0x40, sp0, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e058));
    }
}
