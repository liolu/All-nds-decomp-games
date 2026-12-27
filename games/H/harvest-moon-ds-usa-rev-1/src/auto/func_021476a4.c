#include "m2c.h"
extern s32 data_022cbc6c;
void func_02147694(void);
void func_0214a218(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_021476a4(s32 a, s32 b, s32 c, s32 d) {
    func_0214a218(data_022cbc6c, c, b, d, func_02147694, a, 1);
    return 6;
}
