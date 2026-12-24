/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005598();              /* extern */
u32 func_0201a38c();                       /* extern */
M2C_UNK func_0213506c();   /* extern */
extern M2C_UNK data_02178100;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov003_02223848;

void func_ov003_02222bfc(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 temp_r1;
    s32 var_r2;

    switch (arg2) {                                 /* irregular */
        case 0:
            func_0213506c(
                sp0, &data_ov003_02223848,
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x60) +
                           (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C) * 0x10)),
                          s32 *, 0x2C));
            break;
        case 1:
            func_0213506c(
                sp0, &data_ov003_02223848,
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x60) +
                           (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C) * 0x10)),
                          s32 *, 0x30));
            break;
        case 2:
            if (func_0201a38c(&data_02178100) > 1U) {
                temp_r1 = M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C);
                var_r2 =
                    M2C_FIELD((arg0 + (temp_r1 << 6)), s32 *, 0x518) - M2C_FIELD((arg0 + ((1 - temp_r1) << 6)), s32 *, 0x518);
            } else {
                var_r2 = 0;
            }
            func_0213506c(sp0, &data_ov003_02223848, var_r2);
            break;
    }
    func_02005598(sp0, arg1);
}
