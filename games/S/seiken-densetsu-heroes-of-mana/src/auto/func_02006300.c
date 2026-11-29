/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02004140(s32, s32, s32);
s32 func_02004038(s32, s32);
s32 func_02005f58(s32, s32, s32, s32, s32 *);
void func_02004134(s32);
s32 func_02006104(s32, s32, s32, s32, s32 *);
void func_020040dc(s32, s32, s32, s32);
void func_020044f0(s32, s32);
void func_0200448c(s32, s32);
void func_02004448(s32, s32);

s32 func_02006300(s32 a0, s32 a1, s32 a2, s32 a3, u8 *a4, s32 a5) {
    s32 seq;
    s32 heap;
    s32 v4;
    s32 v8;
    seq = func_02004140(a0, a1, a3);
    if (seq == 0) {
        return 0;
    }
    heap = func_02004038(a1, seq);
    if (func_02005f58(a2, 6, heap, 0, &v8) != 0) {
        func_02004134(seq);
        return 0;
    }
    if (func_02006104(a5, 1, heap, 0, &v4) != 0) {
        func_02004134(seq);
        return 0;
    }
    func_020040dc(seq, v4 + *(s32 *) (v4 + 0x18), 0, v8);
    func_020044f0(a0, a4[6]);
    func_0200448c(a0, a4[7]);
    func_02004448(a0, a5);
    return 1;
}
