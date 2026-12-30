#include "m2c.h"

M2C_UNK func_0200511c();                   /* extern */
M2C_UNK func_020059a0();                   /* extern */
M2C_UNK func_020062a8();                      /* extern */
M2C_UNK func_02007b14();                      /* extern */
M2C_UNK func_02007bc8();                      /* extern */
M2C_UNK func_02007c78();                      /* extern */
M2C_UNK func_02007d0c();                      /* extern */
M2C_UNK func_02009474();                   /* extern */
M2C_UNK func_020096e0();                   /* extern */
M2C_UNK func_02009a78();                   /* extern */
M2C_UNK func_0209bc14();                   /* extern */
M2C_UNK func_020c3d2c(); /* extern */
extern M2C_UNK data_020ea350;
extern M2C_UNK data_020ea370;
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02101140;
extern M2C_UNK data_0211b3f8;
extern M2C_UNK data_0211b8b8;
extern M2C_UNK func_0200859c;

void func_020061c8(void *arg0) {
    func_0209bc14(&data_020ea350);
    func_02007b14(arg0);
    func_020c3d2c(&data_0211b3f8, &func_0200859c, 0, &data_0211b8b8, 0x400, 0xA);
    func_02007bc8(arg0);
    func_0209bc14(&data_020ea370);
    func_02009474(&data_02100d20);
    func_020096e0(&data_02100d3a);
    func_0200511c(&data_02100d58);
    func_02007d0c(arg0);
    func_020059a0(&data_02100e74);
    func_02007c78(arg0);
    func_02009a78(&data_02101140);
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x35)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    func_020062a8(arg0);
}
