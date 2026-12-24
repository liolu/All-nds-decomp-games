/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a4f58();                         /* extern */
extern M2C_UNK data_02162530;

void func_020a53b4(s32 arg0, s32 arg1) {
    func_02016cf0(arg0, &data_02162530);
    func_02016cbc(arg0 + 0x1C, arg1);
    func_020a4f58(arg0);
}
