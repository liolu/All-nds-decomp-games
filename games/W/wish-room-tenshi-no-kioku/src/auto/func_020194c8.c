#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_020851a4(); /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;

void func_020194c8(void *arg0) {
    s16 temp_lr;

    func_02084730(&data_020fea78, 6, 0, 0x1000, 0x1F, 0, 0x7FFF, 0);
    if (func_02097358(&data_02104738) != 0) {
        temp_lr = M2C_FIELD(arg0, s16 *, 0x16E);
        if (temp_lr != 0) {
            func_020851a4(&data_020fea78, 6, 3, 0x10, (s32) M2C_FIELD(arg0, s16 *, 0x16A), 0xA0,
                          (s32) M2C_FIELD(arg0, s16 *, 0x16C), 0, 0, 0xA0, 0x40, 0xE66, (s32) temp_lr, 3, 0x7FFF, 0, -1);
        }
    }
}
