#include "m2c.h"
typedef struct {
    u8 p[0xa4];
    u16 a;
    u8 q[0x16];
    u16 b;
} G;
extern G data_022c814c;
extern u8 data_022c81dc[];
extern u8 data_022c81f4[];
s32 func_0212fcb8(void *, s32);
void func_02130e68(s32, s32, u16, s32);
void func_02130e8c(s32, s32, s32, u16, s32);
void func_021321b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    u16 id;
    if (arg3 != 0) {
        r = func_0212fcb8(data_022c81dc, 2);
    } else {
        r = func_0212fcb8(data_022c81f4, 2);
    }
    if (arg3 != 0) {
        id = ++data_022c814c.a;
    } else {
        id = ++data_022c814c.b;
    }
    func_02130e8c(arg0, arg1, r, id, arg3);
    func_02130e68(arg0, r, id, arg2);
}
