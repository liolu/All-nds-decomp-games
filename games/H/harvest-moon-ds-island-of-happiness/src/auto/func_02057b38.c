#include "m2c.h"

M2C_UNK func_0201b364();          /* extern */
M2C_UNK func_0201c4b4(); /* extern */
extern M2C_UNK data_02169380;
extern M2C_UNK data_021693a0;

void func_02057b38(M2C_UNK arg0) {
    func_0201b364(&data_02169380, 8);
    func_0201c4b4(arg0, &data_02169380, 0xC0, 8);
    func_0201b364(&data_021693a0, 0x300);
    func_0201c4b4(arg0, &data_021693a0, 0xC0, 0x300);
}
