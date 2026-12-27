#include "m2c.h"
extern void func_02036238(s32, s32, s32, s32);
extern s32 func_02035f18(s32, s32, s32, s32);
extern s32 func_02035c54(s32, s32, s32, s32);
extern void func_020358ac(s32, s32, s32, s32);
extern void func_020356a4(s32, s32, s32, s32);
extern void func_02035580(s32, s32, s32, s32);
extern void func_02035364(s32, s32, s32, s32);
extern void func_02035200(s32, s32, s32, s32);
extern void func_020350bc(s32, s32, s32, s32);
extern void func_02034f80(s32, s32, s32, s32);
extern void func_02034e74(s32, s32, s32, s32);
extern void func_02034ce8(s32, s32, s32, s32);
void func_02036314(s32 a, s32 b) {
    s32 n = 1;
    func_02036238(a, 0, n, b);
    n += 3;
    n += func_02035f18(a, 0, n, b) != 0 ? 7 : 3;
    n += func_02035c54(a, 0, n, b) != 0 ? 8 : 4;
    func_020358ac(a, 0, n, b);
    func_020356a4(a, 0, n + 6, b);
    func_02035580(a, 0, n + 9, b);
    func_02035364(a, 0x10, n + 9, b);
    func_02035200(a, 0, n + 12, b);
    func_020350bc(a, 0, n + 15, b);
    func_02034f80(a, 0, n + 18, b);
    func_02034e74(a, 0x10, n + 18, b);
    func_02034ce8(a, 0, n + 21, b);
}
