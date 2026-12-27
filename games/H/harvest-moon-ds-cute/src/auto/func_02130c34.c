#include "m2c.h"
extern s32 data_022d27ec;
void func_02130c10(void);
void func_02133a04(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_02130c34(s32 a, s32 b, s32 c, s32 d) {
    func_02133a04(data_022d27ec, c, b, d, func_02130c10, a, 1);
    return 6;
}
