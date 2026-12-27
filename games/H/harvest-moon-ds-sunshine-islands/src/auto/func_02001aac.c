#include "m2c.h"

M2C_UNK func_02018838();     /* extern */
extern M2C_UNK data_020c6db4;
extern M2C_UNK data_020c6eb4;
extern M2C_UNK data_020c72b4;
extern M2C_UNK data_020c72f4;
extern M2C_UNK data_020c73f4;
extern M2C_UNK data_020c77f4;
extern M2C_UNK data_020c7834;
extern M2C_UNK data_020c7934;
extern M2C_UNK data_020c7d34;

void func_02001aac(void) {
    func_02018838(0xC0, &data_020c6eb4, 0x400);
    func_02018838(0xC0, &data_020c73f4, 0x400);
    func_02018838(0xC0, &data_020c7934, 0x400);
    func_02018838(0xFFFF, &data_020c6db4, 0x100);
    func_02018838(0xFFFF, &data_020c72f4, 0x100);
    func_02018838(0xFFFF, &data_020c7834, 0x100);
    func_02018838(0xFFFF, &data_020c72b4, 0x40);
    func_02018838(0xFFFF, &data_020c77f4, 0x40);
    func_02018838(0xFFFF, &data_020c7d34, 0x40);
}
