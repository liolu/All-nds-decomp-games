/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001310();                         /* extern */
M2C_UNK func_0200134c();                         /* extern */
M2C_UNK func_02090390();                            /* extern */
M2C_UNK func_02090460();                         /* extern */
M2C_UNK func_020904b0();                            /* extern */
M2C_UNK func_02090c14();                         /* extern */
M2C_UNK func_02090fd0();                            /* extern */
M2C_UNK func_02092c30();               /* extern */
extern s32 data_020a7698;

void func_0204f6a4(void) {
    data_020a7698 = 1;
    func_02090390();
    func_02001310(0x10);
    func_0200134c(0x10);
    func_020904b0();
    *(s32 *) 0x04001000 |= 0x10000;
    func_02090460(1);
    func_02090c14(0x1FF);
    func_02092c30(0, 0x06800000, 0xA4000);
    func_02090fd0();
    func_02092c30(0xC0, 0x07000000, 0x400);
    func_02092c30(0, 0x05000000, 0x400);
    func_02092c30(0xC0, 0x07000400, 0x400);
    func_02092c30(0, 0x05000400, 0x400);
}
