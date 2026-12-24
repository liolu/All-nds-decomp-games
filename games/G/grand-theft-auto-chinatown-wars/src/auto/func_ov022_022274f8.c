/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_020a3818();           /* extern */
extern M2C_UNK data_ov022_02229a5c;
extern M2C_UNK data_ov022_02229de0;

void func_ov022_022274f8(void *arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 31:
            func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov022_02229de0 + (0xC * M2C_FIELD(arg0, s32 *, 0x780))));
            func_02001c54(arg0 + 0x54, spC);
            return;
        case 32:
            func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov022_02229a5c + (0xC * M2C_FIELD(arg0, s32 *, 0x780))));
            func_02001c54(arg0 + 0x54, sp0);
            return;
    }
}
