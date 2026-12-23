/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02042004();                  /* extern */
M2C_UNK func_02042028();                  /* extern */
M2C_UNK func_02042050();                  /* extern */
M2C_UNK func_02042078();                  /* extern */
M2C_UNK func_02042090();                  /* extern */
M2C_UNK func_0204d02c(); /* extern */
extern M2C_UNK data_021101bc;
extern M2C_UNK data_021101c4;

void func_02041fac(s32 arg0) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp18 = 0;
    func_02042028(arg0, &sp18);
    sp14 = 0;
    func_02042050(arg0, &sp14);
    sp10 = 0;
    func_02042078(arg0, &sp10);
    spC = 0;
    func_02042090(arg0, &spC);
    sp8 = 0;
    func_02042004(arg0, &sp8);
    func_0204d02c(arg0, 0, &data_021101c4, &data_021101c4, &data_021101bc, 0);
}
