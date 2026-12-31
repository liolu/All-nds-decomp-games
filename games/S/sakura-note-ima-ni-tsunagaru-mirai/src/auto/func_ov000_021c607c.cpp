/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Flags10 { u32 active : 1; };
struct Actor {
    u8 pad0[0x10];
    Flags10 flags;          /* 0x10 */
    u8 pad14[4];
    s32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[0x5C];
    void *unk80;
    u8 pad84[8];
    u16 unk8C;
    u16 unk8E;
    s32 unk90;
    u8 pad94[0x14];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 posX;               /* 0xB4 */
    s32 posY;               /* 0xB8 */
};
typedef s32 (Actor::*Fn)();
extern "C" {
extern Fn data_ov000_021d448c[];
extern Fn data_ov000_021d44dc[];
extern s32 data_021c1500[];
void func_02053910(s32, s32, s32, s32 *, s32 *);
void func_0203ebdc(s32, s32, s32);
void func_ov000_021c5b74(Actor *);
void func_ov000_021c61a0(Actor *);
void func_01ffebd8(s32);
s32 func_02057e2c(void *);

void func_ov000_021c607c(Actor *self) {
    s32 flag = 0;
    for (;;) {
        if (flag == 0) {
            if ((self->*data_ov000_021d448c[self->unk8C])() != 0) {
                self->unk90 = 0;
                flag = 1;
            }
        } else {
            if ((self->*data_ov000_021d44dc[self->unk8E])() != 0) {
                func_ov000_021c5b74(self);
            }
        }
        func_02053910(data_021c1500[0], self->unkA8, self->unkAC, &self->posX, &self->posY);
        self->posX <<= 12;
        self->posY <<= 12;
        func_0203ebdc(self->unk20, self->posX, self->posY);
        if (self->flags.active && func_02057e2c(self->unk80) >= 0x1000) {
            func_ov000_021c61a0(self);
        }
        func_01ffebd8(self->unk18);
    }
}
}
