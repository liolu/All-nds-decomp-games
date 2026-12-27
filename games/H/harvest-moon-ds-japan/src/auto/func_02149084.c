#include "m2c.h"
extern s32 data_022c3f60;
void func_021490d0(void);
void func_0214b9d4(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_02149084(s32 a, s32 b, s32 c, s32 d) {
    func_0214b9d4(data_022c3f60, c, b, d, func_021490d0, a, 1);
    return 6;
}
