/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern void (*data_0211cafc[])(u8 *self);
void func_02075738(s32 a, s32 b);
void func_01ffd504(s32 a);

void func_02042220(u8 *self) {
    data_0211cafc[self[0x93]](self);
    func_02075738(0, 0x400);
    func_01ffd504(0);
}
