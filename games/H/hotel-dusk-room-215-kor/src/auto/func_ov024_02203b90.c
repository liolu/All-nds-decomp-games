#include "m2c.h"

M2C_UNK func_020856a8(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_020bcf48();                            /* extern */
M2C_UNK func_020bd01c(); /* extern */
M2C_UNK func_020bd068(); /* extern */
s32 func_020bd084();               /* extern */
M2C_UNK func_020bfdb4();                   /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;

void func_ov024_02203b90(void *arg0) {
    s32 sp84[12];
    s32 sp54[12];
    s32 sp24[12];

    *(s32 *) 0x04000444 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x44E) > 0) {
        if (func_020bd084(arg0 + 0x394, sp84) == 0) {
            if (func_02098c64(&data_02104afc) != 0) {
                func_020bcf48(sp54);
            } else {
                func_020bd068(sp54, 0, -0x1000);
            }
            func_020bfdb4(sp84);
            func_020bfdb4(sp54);
            func_020bd01c(sp24, 0x44CD, 0x44CD, 0x1000);
            func_020bfdb4(sp24);
        }
        func_020856a8(&data_020fe9bc, 6, 0xF, -0x1000, 0xFFFFEAAD, 0x1000, 0x1554, 0xFFFF899A,
                      (s32) M2C_FIELD(arg0, s16 *, 0x44E), 0xF, 0, 0xFFFF899AU >> 0x11, 0);
        func_020856a8(&data_020fe9bc, 6, 0xF, -0x1029, 0xFFFFEA84, 0xFD7, 0x152B, 0xFFFF89C3, 0xF, 0x10, 0,
                      0xFFFF89C3U >> 0x11, 0);
    }
    *(s32 *) 0x04000448 = 1;
}
