/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201c2dc();                              /* extern */
s8 *func_02142508();                 /* extern */
s32 func_02142570();                      /* extern */
M2C_UNK func_021425b8();      /* extern */
extern s8 data_02154c40;
extern M2C_UNK data_0215a128;
extern M2C_UNK data_0215a12c;
extern s8 data_0215a130;

void func_0201d1a8(s32 arg0) {
    s32 sp0;
    s8 *temp_r6;
    s8 *var_r4;
    s8 *var_r5;

    var_r5 = arg0 + 1;
    if (var_r5 != NULL) {
        do {
            temp_r6 = var_r5;
            var_r4  = func_02142508(var_r5, &data_0215a128);
            if (var_r4 != NULL) {
                *var_r4 = 0;
                var_r4 += 1;
            }
            var_r5 = func_02142508(var_r4, &data_0215a128);
            if (var_r5 != NULL) {
                *var_r5 = 0;
                var_r5 += 1;
            }
            sp0 = 0;
            func_021425b8(var_r4, &data_0215a12c, &sp0);
            if (sp0 != 0) {
                func_02142570(var_r4, &data_0215a130);
            }
            if (func_02142570(&data_02154c40, temp_r6) == 0) {
                M2C_FIELD(func_0201c2dc(), s32 *, 0x2D0) = sp0;
            }
        } while (var_r5 != NULL);
    }
    M2C_FIELD(func_0201c2dc(), s8 *, 0x2D6) = 1;
}
