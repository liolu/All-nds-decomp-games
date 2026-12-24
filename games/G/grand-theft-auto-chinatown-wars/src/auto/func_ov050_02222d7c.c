/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1684();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020acd88();                   /* extern */
M2C_UNK func_020b45a4();              /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bfa90();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov050_02222d7c(void *arg0) {
    func_020bfa90(&data_021ebfe9, 1);
    func_020a72ac(arg0 + 0x6C, 0);
    func_020a72ac(arg0 + 0x74, 0);
    func_020a72ac(arg0 + 0x7C, 0);
    func_020a72ac(arg0 + 0x84, 0);
    func_020a72ac(arg0 + 0x5C, 0);
    func_020a72ac(arg0 + 0x64, 0);
    func_020a72ac(arg0 + 0x8C, 0);
    func_020a72ac(arg0 + 0x94, 0);
    func_020a72ac(arg0 + 0x9C, 0);
    func_020a72ac(arg0 + 0x38, 0);
    func_020a72ac(arg0 + 0x40, 0);
    func_020a1684(arg0 + 0xB4, 0);
    func_020a1664(arg0 + 0xB4, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_020a719c(&data_021ec67c, 2);
    func_020acd88(&data_021ec67c);
    func_020a3b24(0, 1);
    func_020b45a4(&data_021ebfe8, 0);
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        func_02016c80(arg0 + 0x50);
        return;
    }
    func_02016c80(arg0 + 0x48);
}
