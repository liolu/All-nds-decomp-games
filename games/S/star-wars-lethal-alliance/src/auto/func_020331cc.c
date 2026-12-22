#include "m2c.h"

M2C_UNK func_02001510();            /* extern */
s32 func_020035cc();                    /* extern */
s32 func_0208790c();                                /* extern */
M2C_UNK func_02087990();           /* extern */
extern M2C_UNK data_020db914;
extern M2C_UNK data_020db924;
extern s32 data_020ec368;

void func_020331cc(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;

    func_02001510(&sp4, &data_020db914);
    M2C_FIELD(arg0, s32 *, 0x14) = sp4;
    func_02001510(&sp0, &data_020db924);
    M2C_FIELD(arg0, s32 *, 0x18) = sp0;
    var_r0                       = func_020035cc(data_020ec368, 0x1C);
    if (var_r0 != 0) {
        var_r0 = func_0208790c();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    func_02087990(var_r0, M2C_FIELD(arg0, s32 *, 0x14), 4);
}
