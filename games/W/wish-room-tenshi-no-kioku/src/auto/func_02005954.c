#include "m2c.h"

M2C_UNK func_0200549c(); /* extern */
M2C_UNK func_0209a0c8();                   /* extern */
M2C_UNK func_0209a0ec();                     /* extern */
extern M2C_UNK data_020e76b8;
extern M2C_UNK data_020e76c0;
extern M2C_UNK data_020e76c4;
extern M2C_UNK data_020e76cc;
extern M2C_UNK data_020e76d4;
extern M2C_UNK data_020e76dc;
extern M2C_UNK data_020e76e4;

void func_02005954(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_0200549c(arg0 + 0x20, 0x3B800, 0x4800, 0x10);
    func_0209a0c8(&data_020e76b8);
    func_0209a0ec(0x4800);
    func_0209a0c8(&data_020e76c0);
    func_0200549c(arg0 + 0x28, 0x20000, 0x1B800, 0x10);
    func_0209a0c8(&data_020e76c4);
    func_0209a0ec(0x1B800);
    func_0209a0c8(&data_020e76c0);
    func_0200549c(arg0 + 0x30, 0, 0x20000, 0x40);
    func_0209a0c8(&data_020e76cc);
    func_0209a0ec(0x20000);
    func_0209a0c8(&data_020e76c0);
    func_0200549c(arg0 + 0x38, 0, 0x1B800, 0x10);
    func_0209a0c8(&data_020e76d4);
    func_0209a0ec(0x1B800);
    func_0209a0c8(&data_020e76c0);
    func_0200549c(arg0 + 0x40, 0x1B800, 0x4800, 0x10);
    func_0209a0c8(&data_020e76dc);
    func_0209a0ec(0x4800);
    func_0209a0c8(&data_020e76c0);
    func_0200549c(arg0 + 0x48, 0x24800, 0x1B800, 0x30);
    func_0209a0c8(&data_020e76e4);
    func_0209a0ec(0x1B800);
    func_0209a0c8(&data_020e76c0);
}
