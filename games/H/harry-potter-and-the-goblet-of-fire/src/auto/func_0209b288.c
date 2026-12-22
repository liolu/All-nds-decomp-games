/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202c354();                         /* extern */
M2C_UNK func_0203a674();                   /* extern */
M2C_UNK func_0203a678();              /* extern */
M2C_UNK func_0206ccb4();                 /* extern */
M2C_UNK func_0206cf70();   /* extern */
extern u8 data_020ce3e8;
extern u8 data_020ce3ec;

void func_0209b288(void *arg0) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, u8 *, 0x20C)  = (u8) data_020ce3e8;
    M2C_FIELD(arg0, u8 *, 0x20D)  = (u8) data_020ce3ec;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    func_0206ccb4(1, arg0 + 0x214);
    func_0203a678(&sp0, 0x7846B06F);
    func_0206cf70(arg0 + 0x21C, arg0 + 0x220, &sp0);
    func_0203a674(&sp0);
    M2C_FIELD(arg0, s32 *, 0x228) = (s32) M2C_FIELD(arg0, s32 *, 0x224);
    func_0206ccb4(1, arg0 + 0x1F4);
    func_0202c354(M2C_FIELD(arg0, s32 *, 0x22C));
}
