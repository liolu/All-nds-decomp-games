#include "m2c.h"
extern u16 data_021625f8[][2];
void func_020ac0bc(u16, s32);
void func_020c6df0(s32);
s32 func_02122010(s32 id) {
    s32 r = 0;
    if (id >= 0x6D && id < 0x76) {
        func_020ac0bc(data_021625f8[(u32) (id - 0x6D)][0], 1);
        r |= 1;
    }
    func_020c6df0(id + 0x4DB);
    return r;
}
