#include "m2c.h"

M2C_UNK func_0207f678(); /* extern */
extern M2C_UNK data_020f06b0;
extern M2C_UNK data_020f06c8;
extern M2C_UNK data_020f06e0;
extern M2C_UNK data_020f06f8;
extern M2C_UNK data_020f0710;
extern M2C_UNK data_020f0728;
extern M2C_UNK data_020f0744;

void func_02084bd0(s32 arg0, u8 arg1) {
    func_0207f678(&data_020f06b0, &data_020f06c8, arg0, arg1, 1, 2);
    func_0207f678(NULL, &data_020f06e0, arg0, (u8) (arg1 + 1), 1, 2);
    func_0207f678(&data_020f06f8, &data_020f0710, arg0 + 0xC0, (u8) (arg1 + 2), 1, 2);
    func_0207f678(NULL, &data_020f0728, arg0, (u8) (arg1 + 3), 1, 2);
    func_0207f678(NULL, &data_020f0744, 0, 0xBU, 1, 2);
}
