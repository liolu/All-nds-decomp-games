/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020c183c();              /* extern */
M2C_UNK func_ov105_0222b754();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov105_0222cfa8;
extern M2C_UNK data_ov105_0222cfb0;

void func_ov105_0222b728(s32 arg0) {
    func_02016cf0(arg0, &data_ov105_0222cfa8);
    func_02004c58(&data_ov105_0222cfb0);
    func_020c183c(&data_021ebfe9, 0xC);
    func_ov105_0222b754(arg0);
}
