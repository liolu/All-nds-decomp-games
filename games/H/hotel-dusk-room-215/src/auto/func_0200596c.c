#include "m2c.h"

M2C_UNK func_020054b4(); /* extern */
M2C_UNK func_0209a0c0();                   /* extern */
M2C_UNK func_0209a0e4();                     /* extern */
extern M2C_UNK data_020e74d8;
extern M2C_UNK data_020e74e0;
extern M2C_UNK data_020e74e4;
extern M2C_UNK data_020e74ec;
extern M2C_UNK data_020e74f4;
extern M2C_UNK data_020e74fc;
extern M2C_UNK data_020e7504;

void func_0200596c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_020054b4(arg0 + 0x20, 0x3B800, 0x4800, 0x10);
    func_0209a0c0(&data_020e74d8);
    func_0209a0e4(0x4800);
    func_0209a0c0(&data_020e74e0);
    func_020054b4(arg0 + 0x28, 0x20000, 0x1B800, 0x10);
    func_0209a0c0(&data_020e74e4);
    func_0209a0e4(0x1B800);
    func_0209a0c0(&data_020e74e0);
    func_020054b4(arg0 + 0x30, 0, 0x20000, 0x40);
    func_0209a0c0(&data_020e74ec);
    func_0209a0e4(0x20000);
    func_0209a0c0(&data_020e74e0);
    func_020054b4(arg0 + 0x38, 0, 0x1B800, 0x10);
    func_0209a0c0(&data_020e74f4);
    func_0209a0e4(0x1B800);
    func_0209a0c0(&data_020e74e0);
    func_020054b4(arg0 + 0x40, 0x1B800, 0x4800, 0x10);
    func_0209a0c0(&data_020e74fc);
    func_0209a0e4(0x4800);
    func_0209a0c0(&data_020e74e0);
    func_020054b4(arg0 + 0x48, 0x24800, 0x1B800, 0x30);
    func_0209a0c0(&data_020e7504);
    func_0209a0e4(0x1B800);
    func_0209a0c0(&data_020e74e0);
}
