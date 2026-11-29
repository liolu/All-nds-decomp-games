#include "m2c.h"

void func_ov111_020e5d04(s32, s16);
s32 func_ov111_020e5d40(s32);
s32 func_ov111_020e5d78(s32);
extern s16 data_02030644[];
extern u8 *data_ov111_020f1bb8;

void func_ov111_020e6690(void) {
    s32 t = func_ov111_020e5d78(3);
    func_ov111_020e5d04(func_ov111_020e5d40(1), data_02030644[(((u16) t) >> 4) * 2 + 1]);
    *(u16 *) (data_ov111_020f1bb8 + 0x50C) += 5;
}
