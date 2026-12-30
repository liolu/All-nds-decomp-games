#include "m2c.h"

M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov020_021fef30();                /* extern */
M2C_UNK func_ov020_021ff0d0();                /* extern */
M2C_UNK func_ov020_021ff0e0();                /* extern */
M2C_UNK func_ov020_021ff0f0();     /* extern */
M2C_UNK func_ov020_021ff1c4();     /* extern */
extern M2C_UNK data_02101f88;

void func_ov020_021fe0a0(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020bd5b8(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x308);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0208ad44(&data_02101f88, 0);
            func_0208a314(arg0 + 0x1308);
            func_ov020_021ff0f0(arg0, sp0);
            return;
        case 1:
            func_ov020_021fef30(arg0);
            func_0208a314(arg0 + 0x1308);
            func_ov020_021ff0d0(arg0);
            func_ov020_021ff1c4(arg0, sp0);
            func_ov020_021ff0e0(arg0);
            return;
    }
}
