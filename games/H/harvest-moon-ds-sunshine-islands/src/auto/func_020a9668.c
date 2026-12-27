#include "m2c.h"

M2C_UNK func_02031484();                 /* extern */
M2C_UNK func_02070640();                /* extern */
extern s32 data_020f57bc;
extern void *data_020f57c0;

void func_020a9668(void) {
    if (M2C_FIELD(data_020f57c0, u8 *, 0xA0) == 0) {
        return;
    }
    func_02031484(data_020f57c0, M2C_FIELD(data_020f57c0, s32 *, 0x68) + 1);
    func_02070640(data_020f57bc, 1);
}
