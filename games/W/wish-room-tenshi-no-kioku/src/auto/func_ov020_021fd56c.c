#include "m2c.h"

M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov020_021fe514();                /* extern */
M2C_UNK func_ov020_021fe6b4();                /* extern */
M2C_UNK func_ov020_021fe6c4();                /* extern */
M2C_UNK func_ov020_021fe6d4();     /* extern */
M2C_UNK func_ov020_021fe7a8();     /* extern */
extern M2C_UNK data_02102044;

void func_ov020_021fd56c(void *arg0) {
    s32 sp0[16];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_020bcb7c(sp0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x308);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0208a3ac(&data_02102044, 0);
            func_02089a44(arg0 + 0x1308);
            func_ov020_021fe6d4(arg0, sp0);
            return;
        case 1:
            func_ov020_021fe514(arg0);
            func_02089a44(arg0 + 0x1308);
            func_ov020_021fe6b4(arg0);
            func_ov020_021fe7a8(arg0, sp0);
            func_ov020_021fe6c4(arg0);
            return;
    }
}
