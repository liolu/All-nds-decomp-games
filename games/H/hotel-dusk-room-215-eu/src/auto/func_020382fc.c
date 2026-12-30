#include "m2c.h"

M2C_UNK func_020052a8(); /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_02084cc0();          /* extern */
M2C_UNK func_02098afc();     /* extern */
M2C_UNK func_020c1018();                            /* extern */
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210f110;

s32 func_020382fc(void) {
    if ((func_02082d64(&data_0210f110, 0) == 0) || (func_02082d64(&data_0210f110, 1) == 0)) {
        return 0;
    }
    if (M2C_FIELD(&data_02107b98, s16 *, 6) != 0) {
        func_02098afc(&data_02107b98, M2C_FIELD(&data_02107b98, s16 *, 6), -1);
        M2C_FIELD(&data_02107b98, s16 *, 6) = 0;
    }
    func_02084cc0(&data_02101a58, 0);
    func_02084cc0(&data_02101a58, 2);
    func_02084cc0(&data_02101a58, 3);
    func_02084cc0(&data_02101a58, 4);
    func_02084cc0(&data_02101a58, 5);
    func_02084cc0(&data_02101a58, 6);
    func_02084cc0(&data_02101a58, 7);
    func_02084cc0(&data_02101a58, 8);
    func_02084cc0(&data_02101a58, 9);
    func_020052a8(&data_02100d58, 1, 9, 0xD);
    func_020c1018();
    *(s32 *) 0x04000540 = 0;
    return 1;
}
