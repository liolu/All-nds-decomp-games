#include "m2c.h"
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022c1104;
s32 func_0213dc54(void);
void func_0213e1b8(u32);
s32 func_0213df08(u32 a, s32 b, s32 c) {
    if (func_0213dc54() == 0) {
        return 1;
    }
    data_022c1104.b = b;
    data_022c1104.c = c;
    func_0213e1b8(((a >> 16) & 0xFF) | 0x02006300);
    func_0213e1b8(0x01010000 | (u16) a);
    return 0;
}
