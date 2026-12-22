#include "m2c.h"

M2C_UNK func_020033c0();                     /* extern */
M2C_UNK func_02003af4();                            /* extern */
M2C_UNK func_02003b1c();                            /* extern */
M2C_UNK func_02003b30();                            /* extern */
M2C_UNK func_02025740();                            /* extern */
M2C_UNK func_020276d4();                            /* extern */
M2C_UNK func_0202775c();                            /* extern */
M2C_UNK func_020278c0();                     /* extern */
M2C_UNK func_02027cf8();                            /* extern */
M2C_UNK func_02028a7c();                            /* extern */
M2C_UNK func_02028b48();                            /* extern */
M2C_UNK func_02030918();                            /* extern */
M2C_UNK func_02034d98();                     /* extern */
M2C_UNK func_02035994();            /* extern */
M2C_UNK func_0206568c();                            /* extern */
extern s32 data_02100a90;

void func_02026ce8(void) {
    if (data_02100a90 != 0) {
        func_02027cf8();
    }
    data_02100a90 = 0;
    func_02028a7c();
    func_02028b48();
    func_020278c0(0);
    func_02003af4();
    func_02003b30();
    func_02003b1c();
    func_020033c0(0xF);
    func_02025740();
    func_02035994(1, 0);
    func_02035994(1, 1);
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & 0xFFCFFFEF);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & 0xFFCFFFEF);
    func_020276d4();
    func_0202775c();
    func_02030918();
    func_0206568c();
    func_02034d98(0);
    func_02034d98(1);
}
