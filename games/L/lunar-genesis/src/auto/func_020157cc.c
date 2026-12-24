/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207d6a8();                                /* extern */
s32 func_0207d770();                                /* extern */
M2C_UNK func_0207d818(s32);                         /* extern */
M2C_UNK func_0207da78(s32);                         /* extern */
M2C_UNK func_0207f7bc(s32, s32, M2C_UNK);           /* extern */
extern s32 data_020ac47c;
extern s32 data_020ac480;

void func_020157cc(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0207d770();
    temp_r4 = func_0207d6a8();
    func_0207f7bc(data_020ac480, 0x06890000, 0x2000);
    func_0207f7bc(data_020ac480, 0x068A0000, 0x2000);
    func_0207da78(temp_r5);
    func_0207d818(temp_r4);
    func_0207f7bc(data_020ac47c, 0x05000200, 0x200);
    func_0207f7bc(data_020ac47c, 0x05000600, 0x200);
}
