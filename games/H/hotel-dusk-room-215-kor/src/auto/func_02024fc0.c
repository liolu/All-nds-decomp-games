#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_02050770(); /* extern */
M2C_UNK func_020824f0();          /* extern */
M2C_UNK func_02089c84(); /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_0210c074;

s32 func_02024fc0(s32 arg0) {
    func_02089c84(arg0 + 0x10, 0, 0, 0);
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    func_02005f20(&data_020fddd4, 0);
    func_020824f0(&data_0210c074, 0);
    func_020824f0(&data_0210c074, 1);
    func_02050770(&data_020ffcc0, 0, 0);
    func_02050770(&data_020ffcc0, 1, 0);
    return 1;
}
