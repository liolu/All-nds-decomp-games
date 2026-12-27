#include "m2c.h"
extern s32 data_022c2440;
void func_02147510(void);
void func_02149e24(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_021474c4(s32 a, s32 b, s32 c, s32 d) {
    func_02149e24(data_022c2440, c, b, d, func_02147510, a, 1);
    return 6;
}
