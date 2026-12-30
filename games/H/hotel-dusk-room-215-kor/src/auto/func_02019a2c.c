#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_02085a74(); /* extern */
s32 func_02098c64();                       /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;

void func_02019a2c(void *arg0) {
    s16 temp_ip;

    func_02085000(&data_020fe9bc, 6, 1, 0x1000, 0x1F, 0, 0x7FFF, 0);
    func_02085a74(&data_020fe9bc, 6, 2, 0x68, 8, 0x52, 0x40, 0, 0, 0x50, 0x40, 0xE66, 0x1F, 1, 0x7FFF, 0, -1);
    if (func_02098c64(&data_02104afc) != 0) {
        return;
    }
    temp_ip = M2C_FIELD(arg0, s16 *, 0x16E);
    if (temp_ip == 0) {
        return;
    }
    func_02085a74(&data_020fe9bc, 6, 3, 0x10, (s32) M2C_FIELD(arg0, s16 *, 0x16A), 0xA0, (s32) M2C_FIELD(arg0, s16 *, 0x16C),
                  0, 0, 0xA0, 0x40, 0xE66, (s32) temp_ip, 3, 0x7FFF, 0, -1);
}
