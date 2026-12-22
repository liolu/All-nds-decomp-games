#include "m2c.h"

M2C_UNK func_02002c28();                            /* extern */
M2C_UNK func_02004a1c(); /* extern */
M2C_UNK func_02004a70(); /* extern */
M2C_UNK func_02007e4c();                            /* extern */
M2C_UNK func_0200dfe8();                            /* extern */
M2C_UNK func_02026f38();                            /* extern */
M2C_UNK func_02026fc8();                     /* extern */
M2C_UNK func_02027620();                            /* extern */
M2C_UNK func_02027a70();                            /* extern */
M2C_UNK func_020280cc();                            /* extern */
M2C_UNK func_02028144();                            /* extern */
M2C_UNK func_0202d710();   /* extern */
M2C_UNK func_020307cc();                            /* extern */
M2C_UNK func_0203170c();                            /* extern */
s32 func_02032798();                                /* extern */
M2C_UNK func_020334b4();                            /* extern */
M2C_UNK func_02065798();   /* extern */
M2C_UNK func_0208b5e8();                            /* extern */
extern M2C_UNK data_020d89a8;
extern M2C_UNK data_020ffc44;
extern M2C_UNK data_021007d8;
extern M2C_UNK func_02024f14;

s32 func_02024be0(void) {
    func_02027a70();
    if (func_02032798() == 0) {
        return 0;
    }
    func_02027620();
    func_020307cc();
    func_02026f38();
    func_0203170c();
    func_020334b4();
    func_02007e4c();
    func_02002c28();
    *(s32 *) 0x04001000 |= 0x10000;
    func_020280cc();
    func_02028144();
    if (M2C_FIELD(&data_020ffc44, s32 *, 8) & 2) {
        func_02026fc8(-0x10);
        func_02004a1c(&data_020d89a8, 0, 2);
        func_02004a70(&data_020d89a8, 0, 2);
        func_0202d710(0, 1, 1);
        func_02065798(2, 1, 1);
        M2C_FIELD(&data_020ffc44, s32 *, 8) = (s32) (M2C_FIELD(&data_020ffc44, s32 *, 8) & ~2);
    } else {
        func_0202d710(2, 0x3C, 1);
        func_02065798(2, 0x3C, 1);
    }
    func_0208b5e8();
    M2C_FIELD(&data_021007d8, M2C_UNK **, 0) = &func_02024f14;
    M2C_FIELD(&data_021007d8, s32 *, 4)      = 0;
    func_0200dfe8();
    return 1;
}
