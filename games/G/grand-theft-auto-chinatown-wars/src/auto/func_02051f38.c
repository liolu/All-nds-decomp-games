/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
s32 func_0200284c();                       /* extern */
M2C_UNK func_0205f5d8();                   /* extern */
M2C_UNK func_0205f614();                   /* extern */
extern M2C_UNK data_021716cc;
extern M2C_UNK data_021e1040;
extern M2C_UNK data_021e104c;
extern M2C_UNK data_027e0130;

void func_02051f38(void *arg0) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1040, u8 *, 0x11);
    if (temp_r4 != 0) {
        func_0205f614(&data_021e104c);
    }
    func_02001498(&data_027e0130, func_0200284c(&data_021716cc));
    M2C_FIELD(&data_021716cc, s32 *, 0)    = (s32) M2C_FIELD(arg0, s32 *, 0xD60);
    M2C_FIELD(&data_021716cc, u16 *, 4)    = (u16) M2C_FIELD(arg0, u16 *, 0xD64);
    M2C_FIELD(&data_021716cc, u16 *, 6)    = (u16) M2C_FIELD(arg0, u16 *, 0xD66);
    M2C_FIELD(&data_021716cc, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0xD68);
    M2C_FIELD(&data_021716cc, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0xD6C);
    M2C_FIELD(&data_021716cc, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0xD70);
    M2C_FIELD(arg0, s8 *, 0xD5F)           = 0;
    if (temp_r4 != 0) {
        func_0205f5d8(&data_021e104c);
    }
}
