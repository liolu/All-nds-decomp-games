#include "m2c.h"
extern s32 data_022c106c;
void func_0213d0c4(void);
void func_0213fc48(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_0213d0d4(s32 a, s32 b, s32 c, s32 d) {
    func_0213fc48(data_022c106c, c, b, d, func_0213d0c4, a, 1);
    return 6;
}
