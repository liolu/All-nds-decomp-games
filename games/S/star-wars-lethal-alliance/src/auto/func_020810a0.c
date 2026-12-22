#include "m2c.h"

u16 func_0208117c();                                /* extern */
M2C_UNK func_020811b4();    /* extern */
extern s32 data_020ec180;

void func_020810a0(void *arg0) {
    u16 var_r0;

    var_r0                    = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    if (data_020ec180 != 1) {
        var_r0 = func_0208117c();
    }
    M2C_FIELD(arg0, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 0) ^ var_r0);
    M2C_FIELD(arg0, u16 *, 0) = var_r0;
    func_020811b4(arg0, 1, 1);
    func_020811b4(arg0, 2, 2);
    func_020811b4(arg0, 0x400, 3);
    func_020811b4(arg0, 0x800, 4);
    func_020811b4(arg0, 0x10, 5);
    func_020811b4(arg0, 0x20, 6);
    func_020811b4(arg0, 0x40, 7);
    func_020811b4(arg0, 0x80, 8);
    func_020811b4(arg0, 0x100, 9);
    func_020811b4(arg0, 0x200, 0xA);
}
