#include "m2c.h"

M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_020be934();                   /* extern */
M2C_UNK func_ov020_02201aa8();                /* extern */
M2C_UNK func_ov020_02201c48();                /* extern */
M2C_UNK func_ov020_02201c58();                /* extern */
M2C_UNK func_ov020_02201c68();     /* extern */
M2C_UNK func_ov020_02201d3c();     /* extern */
extern M2C_UNK data_02105024;

void func_ov020_02200af8(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020be934(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x308);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0208b83c(&data_02105024, 0);
            func_0208ae08(arg0 + 0x1308);
            func_ov020_02201c68(arg0, sp0);
            return;
        case 1:
            func_ov020_02201aa8(arg0);
            func_0208ae08(arg0 + 0x1308);
            func_ov020_02201c48(arg0);
            func_ov020_02201d3c(arg0, sp0);
            func_ov020_02201c58(arg0);
            return;
    }
}
