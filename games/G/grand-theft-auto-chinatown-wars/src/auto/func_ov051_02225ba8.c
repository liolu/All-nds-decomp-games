/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov051_0222d8e0;
extern M2C_UNK data_ov051_0222e298;
extern M2C_UNK data_ov051_0222e2a0;

void func_ov051_02225ba8(void *arg0) {
    s32 sp0[3];
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r3 < 3) {
        func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov051_0222d8e0 + (0xC * temp_r3)));
        func_020ac720(arg0 + 0x88, sp0, 0x23100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e2a0));
        return;
    }
    func_020af454(arg0);
    func_020ac7d0(arg0 + 0x88, 0x100000, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e298));
}
