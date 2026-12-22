#include "m2c.h"

void *func_02008a40(); /* extern */
s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
M2C_UNK func_020565f4();                   /* extern */
void *func_02056680();                     /* extern */
M2C_UNK func_0205c800();             /* extern */
extern M2C_UNK data_02094908;
extern M2C_UNK data_02094944;
extern M2C_UNK data_021c1518;

s32 func_02050d28(M2C_UNK arg0) {
    s32 temp_r0;
    void *var_r4;

    func_020565f4(&data_021c1518);
    var_r4  = func_02056680(&data_021c1518);
    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {                              /* irregular */
        case 1:
            break;
        case 0:
            if (var_r4 != NULL) {
                M2C_FIELD(var_r4, s32 *, 0x96C) = (s32) (M2C_FIELD(var_r4, s32 *, 0x96C) | 2);
            }
            break;
        case 2:
            if (var_r4 != NULL) {
                var_r4 = func_02008a40(var_r4, &data_02094944, &data_02094908, -1);
            }
            func_0205c800(var_r4, 0xB);
            break;
    }
    func_0202ae80(arg0, 0);
    return 1;
}
