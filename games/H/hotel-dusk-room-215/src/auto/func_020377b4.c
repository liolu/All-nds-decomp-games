#include "m2c.h"

M2C_UNK func_02005214(); /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_020834ac();          /* extern */
M2C_UNK func_0209714c();     /* extern */
M2C_UNK func_020bef74();                            /* extern */
extern M2C_UNK data_020fd878;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0210bc08;

s32 func_020377b4(void) {
    if ((func_02081550(&data_0210bc08, 0) == 0) || (func_02081550(&data_0210bc08, 1) == 0)) {
        return 0;
    }
    if (M2C_FIELD(&data_021046b8, s16 *, 6) != 0) {
        func_0209714c(&data_021046b8, M2C_FIELD(&data_021046b8, s16 *, 6), -1);
        M2C_FIELD(&data_021046b8, s16 *, 6) = 0;
    }
    func_020834ac(&data_020fe578, 0);
    func_020834ac(&data_020fe578, 2);
    func_020834ac(&data_020fe578, 3);
    func_020834ac(&data_020fe578, 4);
    func_020834ac(&data_020fe578, 5);
    func_020834ac(&data_020fe578, 6);
    func_020834ac(&data_020fe578, 7);
    func_020834ac(&data_020fe578, 8);
    func_020834ac(&data_020fe578, 9);
    func_02005214(&data_020fd878, 1, 9, 0xD);
    func_020bef74();
    *(s32 *) 0x04000540 = 0;
    return 1;
}
