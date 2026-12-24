#include "m2c.h"

M2C_UNK func_02084988(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020bc2f4();                            /* extern */
M2C_UNK func_020bc31c(); /* extern */
M2C_UNK func_020bc334(); /* extern */
s32 func_020bc404();               /* extern */
M2C_UNK func_020bec04();                   /* extern */
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;

void func_ov024_02202f64(void *arg0) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x44E) > 0) {
        if (func_020bc404(arg0 + 0x394, sp84) == 0) {
            if (func_02097350(&data_021046b8) != 0) {
                func_020bc2f4(sp54);
            } else {
                func_020bc334(sp54, 0, -0x1000);
            }
            func_020bec04(sp84);
            func_020bec04(sp54);
            func_020bc31c(sp24, 0x44CD, 0x44CD, 0x1000);
            func_020bec04(sp24);
        }
        func_02084988(&data_020fe578, 6, 0xF, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554, 0xFFFF899A,
                      (s32) M2C_FIELD(arg0, s16 *, 0x44E), 0xF, 0, 0xFFFF899AU >> 0x11, 0);
        func_02084988(&data_020fe578, 6, 0xF, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B, 0xFFFF89C3, 0xF, 0x10, 0,
                      0xFFFF89C3U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}
