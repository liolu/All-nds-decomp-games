#include "m2c.h"
extern u16 data_02161aee[][2];
void func_020a2cd8(u16, s32);
void func_020bf574(s32);
s32 func_0211dbe8(s32 id) {
    s32 r = 0;
    if (id >= 0x6D && id < 0x76) {
        func_020a2cd8(data_02161aee[(u32) (id - 0x6D)][0], 1);
        r |= 1;
    }
    func_020bf574(id + 0x4DB);
    return r;
}
