/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007a14();           /* extern */
M2C_UNK func_020aece0();                      /* extern */
M2C_UNK func_020c0bc8(); /* extern */
extern M2C_UNK data_020e24bc;
extern M2C_UNK data_020f9d7c;
extern M2C_UNK func_02052080;
extern M2C_UNK func_0208ecf4;

void *func_020aebe0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f9d7c;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    func_02007a14(arg0 + 0xC, &data_020e24bc);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_020c0bc8(arg0 + 0x44, 5, 4, &func_0208ecf4, &func_02052080);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_020aece0(arg0);
    return arg0;
}
