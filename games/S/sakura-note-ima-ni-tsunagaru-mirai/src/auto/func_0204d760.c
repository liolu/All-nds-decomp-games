/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202abf8(s32 a, s32 b);
void func_0206cd94(void *p, u16 a, s32 b, s32 c, s32 d);
s32 func_01ffebd8(s32 v);
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c176c;

s32 func_0204d760(s32 arg0) {
    s32 flag;
    s32 masked;
    s32 neg;
    u16 low;

    flag = func_0202abf8(arg0, 1);
    low = (u16) func_0202abf8(arg0, 0);
    masked = flag & ~0x80000000;
    if (flag & 0x80000000) {
        neg = 1;
    } else {
        neg = 0;
    }
    func_0206cd94(&data_021c176c, low, masked, 1, neg);
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    return 1;
}
