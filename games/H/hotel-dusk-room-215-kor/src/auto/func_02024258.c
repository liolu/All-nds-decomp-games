#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_02006500();          /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_0200a300(); /* extern */
M2C_UNK func_020507a0(); /* extern */
M2C_UNK func_02081de0(); /* extern */
M2C_UNK func_020830d0();          /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c(); /* extern */
M2C_UNK func_02089d94();               /* extern */
M2C_UNK func_020c2ec4();                            /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_0210c074;

s32 func_02024258(s32 arg0) {
    func_02006500(&data_020fde48, 1);
    func_02007a34(&data_020fde48, 0);
    func_02005f20(&data_020fddd4, 1);
    func_020c2ec4();
    func_020830d0(&data_0210c074, 0);
    func_020830d0(&data_0210c074, 1);
    func_020507a0(&data_020ffcc0, 0, 0, 1);
    func_02089c84(arg0 + 0xC, 0, 0, 0);
    func_02089ccc(arg0 + 0xC, 0, 0, 0xFF, 0xBF);
    func_02089d0c(arg0 + 0xC, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02089ce4(arg0 + 0xC, 0);
    func_02089d94(arg0 + 0xC, 0x3DCCCCCD, 0x42700000);
    func_02081de0(&data_0210c074, 0, 2);
    func_02081de0(&data_0210c074, 1, 2);
    func_0200a300(&data_020fe0a0, 0, 0x78, 0x14);
    return 1;
}
