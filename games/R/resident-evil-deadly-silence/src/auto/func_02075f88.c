/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2C];
    s32 unk2C;
    u8 unk_30[2];
    u16 flags;
    u8 unk_34[4];
    s32 offset;
} Unit;

void func_02076564(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_020f430c(Unit *);

void func_02075f88(Unit *arg0) {
    s32 t;

    arg0->flags |= 1;
    t = func_020f430c(arg0);
    func_02076564((u8 *) arg0 + arg0->offset, (arg0->unk2C & 0xFFFF) * 8, t, 1);
}
