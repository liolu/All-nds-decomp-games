#include "m2c.h"
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022cbd04;
s32 func_02148224(void);
void func_02148788(u32);
s32 func_021484d8(u32 a, s32 b, s32 c) {
    if (func_02148224() == 0) {
        return 1;
    }
    data_022cbd04.b = b;
    data_022cbd04.c = c;
    func_02148788(((a >> 16) & 0xFF) | 0x02006300);
    func_02148788(0x01010000 | (u16) a);
    return 0;
}
