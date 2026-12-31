/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202abf8(void *script, s32 index);
void func_02033ec4(s32 id);
void func_02033efc(s32 id);
void func_02033d58(s32 id, s32 a, s32 b, s32 c, s32 d);

s32 func_0204f8d8(void *script) {
    s32 kind;
    s32 id;
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    id = func_0202abf8(script, 0);
    a = func_0202abf8(script, 1);
    b = func_0202abf8(script, 2);
    c = func_0202abf8(script, 3);
    d = func_0202abf8(script, 4);
    kind = id / 100;
    id %= 100;
    switch (kind) {
    case 2:
        func_02033ec4(id);
        break;
    case 3:
        func_02033efc(id);
        break;
    case 0:
    case 1:
    default:
        func_02033d58(id, a, b, c, d);
        break;
    }
    return 1;
}
