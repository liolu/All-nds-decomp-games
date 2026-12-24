#include "m2c.h"

M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov020_021fe528();                /* extern */
M2C_UNK func_ov020_021fe6c8();                /* extern */
M2C_UNK func_ov020_021fe6d8();                /* extern */
M2C_UNK func_ov020_021fe6e8();     /* extern */
M2C_UNK func_ov020_021fe7bc();     /* extern */
extern M2C_UNK data_02101b44;

void func_ov020_021fd580(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020bc890(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x308);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0208a028(&data_02101b44, 0);
            func_020895f4(arg0 + 0x1308);
            func_ov020_021fe6e8(arg0, sp0);
            return;
        case 1:
            func_ov020_021fe528(arg0);
            func_020895f4(arg0 + 0x1308);
            func_ov020_021fe6c8(arg0);
            func_ov020_021fe7bc(arg0, sp0);
            func_ov020_021fe6d8(arg0);
            return;
    }
}
