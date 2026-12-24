#include "m2c.h"

M2C_UNK func_0207f678(); /* extern */
extern M2C_UNK data_020f0600;
extern M2C_UNK data_020f0618;
extern M2C_UNK data_020f0630;
extern M2C_UNK data_020f0648;
extern M2C_UNK data_020f0660;
extern M2C_UNK data_020f0678;
extern M2C_UNK data_020f0694;

void func_02084adc(s32 arg0, u8 arg1) {
    func_0207f678(&data_020f0600, &data_020f0618, arg0, arg1, 1, 2);
    func_0207f678(NULL, &data_020f0630, arg0, (u8) (arg1 + 1), 1, 2);
    func_0207f678(&data_020f0648, &data_020f0660, arg0 + 0xC0, (u8) (arg1 + 2), 1, 2);
    func_0207f678(NULL, &data_020f0678, arg0, (u8) (arg1 + 3), 1, 2);
    func_0207f678(NULL, &data_020f0694, 0, 0xBU, 1, 2);
}
