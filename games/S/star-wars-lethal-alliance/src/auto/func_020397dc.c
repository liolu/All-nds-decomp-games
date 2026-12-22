#include "m2c.h"

M2C_UNK func_02001510();            /* extern */
M2C_UNK func_0207ab28();                            /* extern */
s32 func_0208790c();                             /* extern */
M2C_UNK func_02087990();           /* extern */
extern M2C_UNK data_020dc0b8;
extern M2C_UNK data_020dc0d0;
extern void **data_020ec368;

void func_020397dc(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;

    func_02001510(&sp4, &data_020dc0b8);
    M2C_FIELD(arg0, s32 *, 0x18) = sp4;
    func_02001510(&sp0, &data_020dc0d0);
    M2C_FIELD(arg0, s32 *, 0x1C) = sp0;
    var_r4                       = M2C_FIELD(*data_020ec368, s32(**)(void **, M2C_UNK), 8)(data_020ec368, 0x1C);
    if (var_r4 == 0) {
        func_0207ab28();
    }
    if (var_r4 != 0) {
        var_r4 = func_0208790c(var_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r4;
    func_02087990(var_r4, M2C_FIELD(arg0, s32 *, 0x18), 4);
}
