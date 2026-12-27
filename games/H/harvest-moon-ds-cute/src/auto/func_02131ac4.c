#include "m2c.h"
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022d2884;
s32 func_021317f0(void);
void func_02131e08(u32);
s32 func_02131ac4(u32 a, s32 b, s32 c) {
    if (func_021317f0() == 0) {
        return 1;
    }
    data_022d2884.b = b;
    data_022d2884.c = c;
    func_02131e08(((a >> 16) & 0xFF) | 0x02006300);
    func_02131e08(0x01010000 | (u16) a);
    return 0;
}
