/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020122ac();             /* extern */
M2C_UNK func_02012f28();             /* extern */
M2C_UNK func_02013960();             /* extern */
M2C_UNK func_020139c8();                      /* extern */
s32 func_0201e4e0();                  /* extern */
s32 func_0203a32c();                         /* extern */
M2C_UNK func_020454dc();   /* extern */
M2C_UNK func_02045504();   /* extern */
extern M2C_UNK data_0210ec50;
extern M2C_UNK data_0215df54;

void func_02012fa0(void *arg0, s32 arg1, void *arg2) {
    s32 var_r0;

    M2C_FIELD(&data_0210ec50, s32 *, 8)    = arg1;
    M2C_FIELD(&data_0210ec50, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(&data_0210ec50, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(&data_0210ec50, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 8);
    func_02045504(2, 0, 1);
    func_02013960(arg0, 0);
    func_020139c8(arg0);
    func_02012f28(arg0, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_0215df54, s32 *, 0x64);
    func_020122ac(arg0, 0x11);
    var_r0 = func_0203a32c(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0201e4e0(var_r0, &data_0210ec50);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    func_020454dc(2, 1, 1);
}
