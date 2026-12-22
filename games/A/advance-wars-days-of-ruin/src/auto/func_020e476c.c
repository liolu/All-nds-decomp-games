#include "m2c.h"

M2C_UNK func_01ff9b38();                            /* extern */
M2C_UNK func_0207b800();                            /* extern */
M2C_UNK func_0208337c();                            /* extern */
M2C_UNK func_020834c4();                            /* extern */
M2C_UNK func_020945f8();                            /* extern */
M2C_UNK func_020960b4();                            /* extern */
M2C_UNK func_0209f87c();                            /* extern */
M2C_UNK func_020abf94();                            /* extern */
M2C_UNK func_020aca8c();                     /* extern */
M2C_UNK func_020b1b3c();                            /* extern */
M2C_UNK func_020be5d0();                            /* extern */
M2C_UNK func_020c8eec();                            /* extern */
M2C_UNK func_020d3cec();                            /* extern */
M2C_UNK func_ov000_02169368();                      /* extern */
extern s32 data_027e00c4;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020e476c(void) {
    s32 temp_r8;
    s32 var_r1;
    s32 var_r9;

    func_020be5d0();
    func_020945f8();
    func_020b1b3c();
    func_020834c4();
    func_0208337c();
    func_020c8eec();
    func_020abf94();
    temp_r8 = data_027e01d8;
    var_r9  = 0;
    do {
        if (var_r9 == 0) {
            var_r1 = data_027e00c8;
        } else {
            var_r1 = data_027e00c4;
        }
        data_027e01d8 = var_r1;
        func_020aca8c(1);
        func_01ff9b38();
        var_r9 += 1;
    } while (var_r9 < 2);
    data_027e01d8 = temp_r8;
    func_0207b800();
    func_020d3cec();
    func_0209f87c();
    func_ov000_02169368();
    func_020960b4();
}
