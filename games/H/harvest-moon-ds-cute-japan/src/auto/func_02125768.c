#include "m2c.h"
extern u16 data_0216b812[][2];
void func_020a7490(u16, s32);
void func_020c4ef8(s32);
s32 func_02125768(s32 id) {
    s32 r = 0;
    if (id >= 0x6D && id < 0x76) {
        func_020a7490(data_0216b812[(u32) (id - 0x6D)][0], 1);
        r |= 1;
    }
    func_020c4ef8(id + 0x4DC);
    return r;
}
