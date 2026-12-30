#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_020be398();                            /* extern */
M2C_UNK func_020be3c0(); /* extern */
M2C_UNK func_020be3d8(); /* extern */
s32 func_020be4a8();               /* extern */
M2C_UNK func_020c0ca8();                   /* extern */
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;

void func_ov024_022065d0(void *arg0) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x44E) > 0) {
        if (func_020be4a8(arg0 + 0x394, sp84) == 0) {
            if (func_02098d00(&data_02107b98) != 0) {
                func_020be398(sp54);
            } else {
                func_020be3d8(sp54, 0, -0x1000);
            }
            func_020c0ca8(sp84);
            func_020c0ca8(sp54);
            func_020be3c0(sp24, 0x44CD, 0x44CD, 0x1000);
            func_020c0ca8(sp24);
        }
        func_0208619c(&data_02101a58, 6, 0xF, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554, 0xFFFF899A,
                      (s32) M2C_FIELD(arg0, s16 *, 0x44E), 0xF, 0, 0xFFFF899AU >> 0x11, 0);
        func_0208619c(&data_02101a58, 6, 0xF, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B, 0xFFFF89C3, 0xF, 0x10, 0,
                      0xFFFF89C3U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}
