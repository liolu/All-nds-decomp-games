/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02001510();            /* extern */
s32 func_020035cc();                    /* extern */
s32 func_0208790c();                                /* extern */
extern M2C_UNK data_020dbb60;
extern M2C_UNK data_020dbb70;
extern s32 data_020ec368;

void func_02035324(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    s32 var_r6;
    void *temp_r1;

    func_02001510(&sp4, &data_020dbb60);
    M2C_FIELD(arg0, s32 *, 0x30) = sp4;
    func_02001510(&sp0, &data_020dbb70);
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = sp0;
    do {
        var_r0 = func_020035cc(data_020ec368, 0x1C);
        if (var_r0 != 0) {
            var_r0 = func_0208790c();
        }
        temp_r1 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x10) = var_r0;
    } while (var_r6 < 8);
}
