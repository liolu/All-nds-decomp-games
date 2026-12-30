#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_020851a4(); /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;

void func_0201959c(void *arg0) {
    s16 temp_ip;

    func_02084730(&data_020fea78, 6, 1, 0x1000, 0x1F, 0, 0x7FFF, 0);
    func_020851a4(&data_020fea78, 6, 2, 0x68, 8, 0x52, 0x40, 0, 0, 0x50, 0x40, 0xE66, 0x1F, 1, 0x7FFF, 0, -1);
    if (func_02097358(&data_02104738) != 0) {
        return;
    }
    temp_ip = M2C_FIELD(arg0, s16 *, 0x16E);
    if (temp_ip == 0) {
        return;
    }
    func_020851a4(&data_020fea78, 6, 3, 0x10, (s32) M2C_FIELD(arg0, s16 *, 0x16A), 0xA0, (s32) M2C_FIELD(arg0, s16 *, 0x16C),
                  0, 0, 0xA0, 0x40, 0xE66, (s32) temp_ip, 3, 0x7FFF, 0, -1);
}
