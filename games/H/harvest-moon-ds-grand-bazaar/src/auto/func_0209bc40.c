#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf60(); /* extern */
M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
M2C_UNK func_0200b290();            /* extern */
s32 func_0200bc6c();                                /* extern */
s32 func_02011a38();                                /* extern */
s32 func_020137a4();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a860();                /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_0205ac70();                /* extern */
M2C_UNK func_0205acb4();       /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0208edb4(); /* extern */
M2C_UNK func_0208f384();                     /* extern */
M2C_UNK func_0208f7f4();            /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern M2C_UNK data_02267660;
extern s32 data_022724d0;
extern s32 data_022724d8;

void func_0209bc40(void) {
    s32 temp_r4;

    func_0200b290(4, 1);
    func_0205a06c(5);
    func_0205a928(0, (M2C_UNK *) ((s8 *) &data_02267660 + (func_0205a860(0, 0x10) * 2)), 0x20, 8);
    func_0208e1c0(7, 1);
    func_01ffcec4(1, 0);
    func_01ffcf60(1, 0, 0x18, 0x7B, 0, 0);
    func_01ffcf60(1, 0, 0x18, 0x7C, 0, 1);
    func_01ffcf60(1, 0, 0x18, 0x7D, 0, 2);
    data_022724d0 = 1;
    func_01ffdc10(0x2C0);
    temp_r4 = func_020bd3dc();
    func_01ffdd84(temp_r4, func_020bd674(), 0xF, 9, 0x10, 0x13, 0, 2);
    func_0205acb4(data_022724d8 + 4, 0x80, 0xA0);
    func_0208edb4(1, 0, 0, data_022724d8 + 4);
    func_0208f384(1);
    func_0205ac70(data_022724d8 + 4, 1);
    if (func_02011a38() == 0x63) {
        return;
    }
    if ((func_0200bc6c() == 2) || (func_0200bc6c() == 3)) {
        func_0208f7f4(0, 0xF);
        return;
    }
    if (func_020137a4() != 0) {
        func_0208f7f4(0, 7);
        return;
    }
    func_0208f7f4(0, 6);
}
