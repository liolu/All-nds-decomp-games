/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov051_0222d904;
extern M2C_UNK data_ov051_0222e2e0;

void func_ov051_022259b0(void *arg0) {
    s32 sp0[3];

    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov051_0222d904 + (0xC * M2C_FIELD(arg0, s32 *, 0x90))));
    func_020ac720(arg0 + 0x88, sp0, 0x100000);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e2e0));
}
