#include "m2c.h"
extern u16 data_02157b20[][2];
void func_020a11d8(u16, s32);
void func_020bbf14(s32);
s32 func_02117058(s32 id) {
    s32 r = 0;
    if (id >= 0x6D && id < 0x76) {
        func_020a11d8(data_02157b20[(u32) (id - 0x6D)][0], 1);
        r |= 1;
    }
    func_020bbf14(id + 0x4DB);
    return r;
}
