#include "m2c.h"
extern u16 data_021636fe[][2];
void func_020a3fe4(u16, s32);
void func_020c0874(s32);
s32 func_0211f89c(s32 id) {
    s32 r = 0;
    if (id >= 0x6D && id < 0x76) {
        func_020a3fe4(data_021636fe[(u32) (id - 0x6D)][0], 1);
        r |= 1;
    }
    func_020c0874(id + 0x4DB);
    return r;
}
