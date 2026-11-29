#include "m2c.h"

s32 func_ov111_020e5d78(s32);                       /* extern */
extern s32 data_ov111_020ec21c[];
extern u8 *data_ov111_020f1bb8;

void func_ov111_020e8f78(void) {
    s32 *p;

    p                                            = data_ov111_020ec21c;
    p[0x18 / 4]                                  = func_ov111_020e5d78(1) << 10;
    p[0x20 / 4]                                  = func_ov111_020e5d78(3) << 10;
    p[0x1C / 4]                                  = func_ov111_020e5d78(5) << 10;
    p[0]                                         = func_ov111_020e5d78(7);
    p[1]                                         = func_ov111_020e5d78(9);
    p[2]                                         = func_ov111_020e5d78(0xB);
    *(u16 *) (data_ov111_020f1bb8 + 0x500 + 0xC) = *(u16 *) (data_ov111_020f1bb8 + 0x500 + 0xC) + 0xD;
}
