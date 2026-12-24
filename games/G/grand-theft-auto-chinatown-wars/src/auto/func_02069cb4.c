/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_020545e8();                            /* extern */
M2C_UNK func_0205f5c4();                   /* extern */
extern M2C_UNK data_0215f634;
extern M2C_UNK data_021e104c;
extern void *data_021e1a48;
extern M2C_UNK data_027e0118;
extern s32 data_027e02cc;

void func_02069cb4(void *arg0) {
    func_020545e8();
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 0);
    func_020076fc(&data_027e0118, 0, &data_0215f634);
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) data_027e02cc;
    M2C_FIELD(arg0, s8 *, 0xA8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA9)  = 1;
    func_0205f5c4(&data_021e104c);
}
