#include "m2c.h"
extern s32 data_022ef180;
void func_02150880(void);
void func_0215303c(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_02150834(s32 a, s32 b, s32 c, s32 d) {
    func_0215303c(data_022ef180, c, b, d, func_02150880, a, 1);
    return 6;
}
