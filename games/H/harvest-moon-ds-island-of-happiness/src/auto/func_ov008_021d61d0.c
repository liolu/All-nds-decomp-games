#include "m2c.h"

M2C_UNK func_ov008_021cf614();                      /* extern */
M2C_UNK func_ov008_021d3434();                      /* extern */
M2C_UNK func_ov008_021d3438();                      /* extern */
M2C_UNK func_ov008_021d343c();                      /* extern */
M2C_UNK func_ov008_021d3f30();                      /* extern */
extern s32 data_ov008_021fdf64;
extern s32 data_ov008_021fdf78;

void func_ov008_021d61d0(void) {
    s32 temp_r1;

    func_ov008_021d3438();
    temp_r1             = data_ov008_021fdf78 - 1;
    data_ov008_021fdf78 = temp_r1;
    if (temp_r1 == 0) {
        func_ov008_021d3f30();
        if (data_ov008_021fdf64 != 0) {
            func_ov008_021cf614();
            data_ov008_021fdf64 = 0;
        }
        func_ov008_021d343c();
        func_ov008_021d3434();
        return;
    }
    func_ov008_021d343c();
}
