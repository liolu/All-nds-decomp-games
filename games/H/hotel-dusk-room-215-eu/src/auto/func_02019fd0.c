#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_02086568(); /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;

void func_02019fd0(void *arg0) {
    s16 temp_lr;

    func_02085af4(&data_02101a58, 6, 0, 0x1000, 0x1F, 0, 0x7FFF, 0);
    if (func_02098d00(&data_02107b98) != 0) {
        temp_lr = M2C_FIELD(arg0, s16 *, 0x16E);
        if (temp_lr != 0) {
            func_02086568(&data_02101a58, 6, 3, 0x10, (s32) M2C_FIELD(arg0, s16 *, 0x16A), 0xA0,
                          (s32) M2C_FIELD(arg0, s16 *, 0x16C), 0, 0, 0xA0, 0x40, 0xE66, (s32) temp_lr, 3, 0x7FFF, 0, -1);
        }
    }
}
