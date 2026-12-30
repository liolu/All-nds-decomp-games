#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_02006500();          /* extern */
s32 func_020078c8();                       /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_020507a0(); /* extern */
M2C_UNK func_02081de0(); /* extern */
M2C_UNK func_02082010(); /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d0c(); /* extern */
M2C_UNK func_02089d94();               /* extern */
M2C_UNK func_020bff48();                            /* extern */
M2C_UNK func_020c2ec4();                            /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_0210c074;

s32 func_02024e54(void *arg0) {
    if (func_020078c8(&data_020fde48) == 0) {
        func_02006500(&data_020fde48, 1);
        func_02007a34(&data_020fde48, 0);
    }
    func_02005f20(&data_020fddd4, 1);
    func_020bff48();
    *(s32 *) 0x04000540 = 0;
    func_020c2ec4();
    func_020507a0(&data_020ffcc0, 1, 0, 1);
    func_02082010(&data_0210c074, 0, 0x3F, 3, 0, 1, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 3, 0, 1, 0);
    func_02089c84(arg0 + 0x10, 0, 0, 0);
    func_02089ccc(arg0 + 0x10, 0, 0, 0xFF, 0xBF);
    func_02089d0c(arg0 + 0x10, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02089ce4(arg0 + 0x10, 0);
    func_02089d94(arg0 + 0x10, 0x3DCCCCCD, 0x42700000);
    func_02081de0(&data_0210c074, 0, 2);
    func_02081de0(&data_0210c074, 1, 2);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return 1;
}
