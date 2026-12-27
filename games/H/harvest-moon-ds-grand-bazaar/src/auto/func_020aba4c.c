#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_02040238();                         /* extern */
M2C_UNK func_0204b454();                     /* extern */
M2C_UNK func_0204b5e0();                            /* extern */
extern s32 data_0215ccc8;

void func_020aba4c(M2C_UNK arg0) {
    if (data_0215ccc8 != 0) {
        return;
    }
    func_0204b5e0();
    func_0204b454(arg0);
    func_02011a28(0x19);
    data_0215ccc8 = 1;
    func_02040238(0xE15);
    func_0200b150(1);
    func_0200b7f0(5, 2);
    func_0200b150(0);
}
