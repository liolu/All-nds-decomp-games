/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();      /* extern */
extern M2C_UNK data_ov042_02225ac8;

void func_ov042_02223734(void *arg0) {
    s32 sp0[3];

    func_020a719c(arg0 + 0x4C, 1);
    func_020abf90(arg0 + 0x4C, 1);
    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov042_02225ac8 + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
    func_020ac720(arg0 + 0x4C, sp0, 0x100000);
}
