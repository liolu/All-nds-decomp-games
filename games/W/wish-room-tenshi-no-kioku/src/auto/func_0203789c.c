#include "m2c.h"

M2C_UNK func_020051fc(); /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_020838fc();          /* extern */
M2C_UNK func_02097154();     /* extern */
M2C_UNK func_020bf260();                            /* extern */
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0210bc88;

s32 func_0203789c(void) {
    if ((func_020819a0(&data_0210bc88, 0) == 0) || (func_020819a0(&data_0210bc88, 1) == 0)) {
        return 0;
    }
    if (M2C_FIELD(&data_02104738, s16 *, 6) != 0) {
        func_02097154(&data_02104738, M2C_FIELD(&data_02104738, s16 *, 6), -1);
        M2C_FIELD(&data_02104738, s16 *, 6) = 0;
    }
    func_020838fc(&data_020fea78, 0);
    func_020838fc(&data_020fea78, 2);
    func_020838fc(&data_020fea78, 3);
    func_020838fc(&data_020fea78, 4);
    func_020838fc(&data_020fea78, 5);
    func_020838fc(&data_020fea78, 6);
    func_020838fc(&data_020fea78, 7);
    func_020838fc(&data_020fea78, 8);
    func_020838fc(&data_020fea78, 9);
    func_020051fc(&data_020fdd78, 1, 9, 0xD);
    func_020bf260();
    *(s32 *) 0x04000540 = 0;
    return 1;
}
