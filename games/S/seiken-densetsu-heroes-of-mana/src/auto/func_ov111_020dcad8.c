/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200f8d4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov111_020de400(s32 *);                 /* extern */
M2C_UNK func_ov111_020e0ce4();                      /* extern */
extern M2C_UNK data_ov111_020e72a0;
extern u8 data_ov111_020e74f4[];
extern u8 data_ov111_020e7774[];

void func_ov111_020dcad8(void) {
    s32 var_r4;
    u8 *var_r5;
    s32 var_r7;

    func_0200f8d4(0, -1, M2C_FIELD(&data_ov111_020e72a0, s32 *, 4));
    func_ov111_020e0ce4();
    var_r5 = data_ov111_020e74f4;
    var_r4 = 0;
    do {
        if (((u32) (M2C_FIELD(var_r5, s32 *, 0) << 0x1F) >> 0x1F) != 0) {
            func_ov111_020de400((s32 *) var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x50;
    } while (var_r4 < 8);
    var_r7 = 0;
    do {
        func_0200f8d4(0, -1, M2C_FIELD((data_ov111_020e7774 + (var_r7 * 4)), s32 *, 0x414));
        var_r7 += 1;
    } while (var_r7 < 4);
}
