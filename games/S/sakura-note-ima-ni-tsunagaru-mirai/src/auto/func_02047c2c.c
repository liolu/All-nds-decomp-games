/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02032c58(s32, s32, s32, s32, s32);
s32 func_0202abf8(s32, s32);
void func_02055304(void *, s32, s32, s32);
void func_020554b4(void *);
void func_020555d8(void *, u8, u8, u8, u16, u16, u8, u8);
void func_01ffebd8(s32);
s32 func_0202ae80(s32, s32);

typedef struct { s32 f0; s32 f4; u8 p[0x7c]; s32 f84; u8 q[0x2c]; s32 fb4; } G;
extern G data_021c0648;
extern M2C_UNK data_021c1518;

s32 func_02047c2c(s32 arg0) {
    s32 x;
    s32 y;

    func_02032c58(0, 1, 0x1E, 0xC, 0xE);
    x = func_0202abf8(arg0, 0);
    y = func_0202abf8(arg0, 1);
    func_02055304(&data_021c1518, x, y, func_0202abf8(arg0, 2));
    func_020554b4(&data_021c1518);
    func_020555d8(&data_021c1518, func_0202abf8(arg0, 0), func_0202abf8(arg0, 1), func_0202abf8(arg0, 2), func_0202abf8(arg0, 3), func_0202abf8(arg0, 4), func_0202abf8(arg0, 5), func_0202abf8(arg0, 6));
    data_021c0648.fb4 = 1;
    data_021c0648.f4 = 6;
    func_01ffebd8(data_021c0648.f84);
    func_0202ae80(arg0, 1);
    return 1;
}
