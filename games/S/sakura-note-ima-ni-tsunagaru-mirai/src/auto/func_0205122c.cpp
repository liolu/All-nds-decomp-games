/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
void func_020565f4(void *);
s32 func_0202abf8(s32, s32);
void func_02082bc0(void *, s32, s32, s32, s32 *);
void func_02082cec(void *, s32);
void func_02082cac(void *, s32, s32);
extern u8 data_021c1518[];
extern u8 data_021c29a4[];

s32 func_0205122c(s32 arg0) {
    s32 a;
    s32 kind;
    s32 b;
    s32 c;
    s32 d;
    s32 pos[3];

    func_020565f4(data_021c1518);
    a = func_0202abf8(arg0, 0);
    kind = func_0202abf8(arg0, 1);
    b = func_0202abf8(arg0, 2);
    c = func_0202abf8(arg0, 3);
    d = func_0202abf8(arg0, 4);
    pos[0] = c << 12;
    pos[1] = d << 12;
    switch (kind) {
    case 0:
        func_02082bc0(data_021c29a4, a, kind, b, &pos[0]);
        break;
    case 1:
        func_02082bc0(data_021c29a4, a, kind, b, &pos[0]);
        break;
    case 2:
        func_02082bc0(data_021c29a4, a, kind, b, &pos[0]);
        break;
    case 3:
        func_02082cec(data_021c29a4, a);
        break;
    case 4:
        func_02082cac(data_021c29a4, a, kind);
        break;
    case 5:
        func_02082cac(data_021c29a4, a, kind);
        break;
    }
    return 1;
}
}
