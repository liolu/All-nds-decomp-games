/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0201f42c();                      /* extern */
M2C_UNK func_020345d0();                         /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0203a410();                    /* extern */
extern s32 data_02106a68;

void func_020308f8(void *arg0) {
    func_0201e47c(M2C_FIELD(arg0, s32 *, 0x648));
    M2C_FIELD(arg0, s32 *, 0x648) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x640));
    M2C_FIELD(arg0, s32 *, 0x640) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x644));
    M2C_FIELD(arg0, s32 *, 0x644) = 0;
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x668));
    M2C_FIELD(arg0, s32 *, 0x668) = 0;
    func_0201f42c(arg0);
    func_020345d0(M2C_FIELD(arg0, s32 *, 0x64C));
    M2C_FIELD(arg0, s32 *, 0x64C) = 0;
}
