/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ba34();                   /* extern */
M2C_UNK func_0209bd80(); /* extern */
M2C_UNK func_0209c584(); /* extern */
extern s32 data_021c8cbc;
extern s32 data_021c8cc0;
extern M2C_UNK data_021c8cc4;
extern M2C_UNK data_021c8ce4;
extern M2C_UNK data_021c8df8;
extern M2C_UNK data_021c92b8;
extern M2C_UNK func_02093418;

void func_02093bd0(s32 arg0) {
    if (data_021c8cbc != 0) {
        return;
    }
    data_021c8cc0 = 0;
    func_0209c584(&data_021c8cc4, &data_021c8ce4, 8);
    func_0209bd80(&data_021c8df8, &func_02093418, 0, &data_021c92b8, 0x400, arg0);
    data_021c8cbc = 1;
    func_0209ba34(&data_021c8df8);
}
