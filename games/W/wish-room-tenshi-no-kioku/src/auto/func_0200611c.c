#include "m2c.h"

M2C_UNK func_02005070();                   /* extern */
M2C_UNK func_020058f4();                   /* extern */
M2C_UNK func_020061fc();                      /* extern */
M2C_UNK func_02007a68();                      /* extern */
M2C_UNK func_02007b1c();                      /* extern */
M2C_UNK func_02007bcc();                      /* extern */
M2C_UNK func_02007c60();                      /* extern */
M2C_UNK func_020093c8();                   /* extern */
M2C_UNK func_02009634();                   /* extern */
M2C_UNK func_020099cc();                   /* extern */
M2C_UNK func_0209a0d8();                   /* extern */
M2C_UNK func_020c1f74(); /* extern */
extern M2C_UNK data_020e7810;
extern M2C_UNK data_020e7830;
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_02117f6c;
extern M2C_UNK data_0211842c;
extern M2C_UNK func_020084f0;

void func_0200611c(void *arg0) {
    func_0209a0d8(&data_020e7810);
    func_02007a68(arg0);
    func_020c1f74(&data_02117f6c, &func_020084f0, 0, &data_0211842c, 0x400, 0xA);
    func_02007b1c(arg0);
    func_0209a0d8(&data_020e7830);
    func_020093c8(&data_020fdd40);
    func_02009634(&data_020fdd5a);
    func_02005070(&data_020fdd78);
    func_02007c60(arg0);
    func_020058f4(&data_020fde94);
    func_02007bcc(arg0);
    func_020099cc(&data_020fe160);
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x35)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    func_020061fc(arg0);
}
