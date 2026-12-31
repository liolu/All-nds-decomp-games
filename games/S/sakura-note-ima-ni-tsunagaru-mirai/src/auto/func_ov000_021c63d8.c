/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    u8 pad_24[0x40 - 0x24];
    s32 unk_40;
    s32 unk_44;
    u8 pad_48[0x90 - 0x48];
    u32 state;
} Obj;

s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0203ea8c(s32);
extern u8 data_020b0580[];

s32 func_ov000_021c63d8(Obj *self) {
    s32 done = 0;

    switch (self->state) {
    case 0:
        if (self->unk_40 != -1) {
            func_0202ec9c(data_020b0580, self->unk_40, self->unk_44, 0x7F, 0);
        }
        func_0203ea8c(self->unk_20);
        done = 1;
        break;
    }
    return done;
}
