/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020248d8(); /* extern */
M2C_UNK func_02024914();                            /* extern */
M2C_UNK func_02024918();                            /* extern */
M2C_UNK func_020249b4();                            /* extern */
extern s32 data_020fc6bc;
extern s32 data_020fc6d4;

void func_020415f4(void) {
    if (data_020fc6bc == 0x64) {
        func_020249b4();
        func_02024918();
        data_020fc6d4 = 1;
        func_020248d8(0x9C, 0, 0, 0xFA);
        func_02024914();
        func_02024918();
        return;
    }
    if (data_020fc6d4 != 1) {
        return;
    }
    func_020249b4();
    func_02024918();
    data_020fc6d4 = 2;
    func_020248d8(0x9C, 0, 0, 0xFA);
    func_02024914();
    func_02024918();
}
