#include "m2c.h"

M2C_UNK func_020315f0();            /* extern */
extern M2C_UNK data_02128b68;

void func_020309a0(void) {
    M2C_FIELD(&data_02128b68, s32 *, 0) = 0x10;
    M2C_FIELD(&data_02128b68, s32 *, 4) = 0x10;
    func_020315f0(0, 0);
    func_020315f0(1, 0);
    func_020315f0(2, 0);
    func_020315f0(3, 0);
    func_020315f0(0, 1);
    func_020315f0(1, 1);
    func_020315f0(2, 1);
    func_020315f0(3, 1);
}
