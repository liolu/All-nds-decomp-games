#include "m2c.h"
typedef struct {
    u8 p[0xa4];
    u16 a;
    u8 q[0x16];
    u16 b;
} G;
extern G data_022bd54c;
extern u8 data_022bd5dc[];
extern u8 data_022bd5f4[];
s32 func_02124cd8(void *, s32);
void func_02125e88(s32, s32, u16, s32);
void func_02125eac(s32, s32, s32, u16, s32);
void func_021271d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    u16 id;
    if (arg3 != 0) {
        r = func_02124cd8(data_022bd5dc, 2);
    } else {
        r = func_02124cd8(data_022bd5f4, 2);
    }
    if (arg3 != 0) {
        id = ++data_022bd54c.a;
    } else {
        id = ++data_022bd54c.b;
    }
    func_02125eac(arg0, arg1, r, id, arg3);
    func_02125e88(arg0, r, id, arg2);
}
