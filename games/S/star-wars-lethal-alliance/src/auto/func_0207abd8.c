#include "m2c.h"

M2C_UNK func_02062204();                            /* extern */
s32 func_0206d4c0();                         /* extern */
M2C_UNK func_0206d5d0();   /* extern */
s32 func_0206d8e8();                                /* extern */
extern s32 data_020ec180;

void func_0207abd8(s32 arg0) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        if (arg0 != 0) {
            func_0206d5d0(0xC, 0, 0);
            data_020ec180 = 2;
            return;
        }
        if (*(s32 *) 0x04000214 & 0x100000) {
            do {

            } while (func_0206d8e8() == 2);
        }
        if (data_020ec180 != 0) {
            return;
        }
        func_0206d4c0(0);
        data_020ec180 = 1;
        return;
    }
    if (data_020ec180 == 0) {
        return;
    }
    do {

    } while (func_0206d4c0(1) == 0);
    func_02062204();
    data_020ec180 = 0;
}
