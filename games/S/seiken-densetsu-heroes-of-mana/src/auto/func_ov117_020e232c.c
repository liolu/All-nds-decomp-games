#include "m2c.h"

M2C_UNK func_ov117_020e00d0(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov117_020e085c(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov117_020ed4c0;

void func_ov117_020e232c(void) {
    if (((u32) (M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0xaac) << 7) >> 0x1F) == 0) {
        func_ov117_020e00d0(0xF0, 0x10, 9, 1);
    }
    func_ov117_020e00d0(0x58, 0x18, 0x53, 1);
    func_ov117_020e00d0(0x6C, 0x14, func_ov117_020e085c(0) + 1, 1);
    func_ov117_020e00d0(0x84, 0x14, func_ov117_020e085c(1) + 3, 1);
    func_ov117_020e00d0(0x9C, 0x14, func_ov117_020e085c(2) + 5, 1);
    func_ov117_020e00d0(0xB4, 0x14, func_ov117_020e085c(3) + 7, 1);
    func_ov117_020e00d0(0xD4, 0x14, func_ov117_020e085c(4) + 0x3C, 1);
}
