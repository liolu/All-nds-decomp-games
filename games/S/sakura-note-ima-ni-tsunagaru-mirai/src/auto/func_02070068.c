#include "m2c.h"

void *func_02008a40(); /* extern */
M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                         /* extern */
M2C_UNK func_02066094();             /* extern */
M2C_UNK func_0206dd24();          /* extern */
void *func_0206de7c();            /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c1a60;

void func_02070068(s32 arg0) {
    s32 sp0;
    void *temp_r0;
    void *var_r10;

    sp0 = arg0;
    func_0200dc40();
    func_0206dd24(&data_021c1a60, 0);
    do {
        temp_r0 = func_0206de7c(&data_021c1a60, 0xB);
        if (temp_r0 != NULL) {
            var_r10 = temp_r0;
            if (temp_r0 != NULL) {
                var_r10 = func_02008a40(temp_r0, &data_020940d0, &data_0209486c, -1);
            }
            func_02066094(var_r10, 2);
            M2C_FIELD(var_r10, s32 *, 0x968) = (s32) (M2C_FIELD(var_r10, s32 *, 0x968) & ~2);
        }
    } while (temp_r0 != NULL);
    func_0200dcc4(sp0);
}
