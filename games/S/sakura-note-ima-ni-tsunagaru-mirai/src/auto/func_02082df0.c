/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020565f4(void *);
void func_02082dbc(void *, void *);
void func_0206bc3c(void *, s32, s32);
void func_0206f10c(s32);
s32 func_0206f3dc();
typedef struct { u8 pad[0x1C]; u32 flags; } Glob;
extern Glob data_021c1518;
extern void *data_021c1500;
extern M2C_UNK data_021c163c;

typedef struct { u8 pad[0x3108]; s32 state; } Sys;
void func_02082df0(s32 arg0, s32 arg1) {
    u8 *self;
    s32 flags;
    u8 *p;
    u8 *g;
    s32 v;

    self = (u8 *) arg0;
    flags = arg1;
    *(s32 *) self = flags;
    if ((flags & 1) != 0) {
        p = (u8 *) func_020565f4(&data_021c1518);
        if (p != 0) {
            *(u32 *) (p + 0x790) = (*(u32 *) (p + 0x790) & ~1) | 1;
        }
    }
    *(s32 *) (self + 0x1D4) = ((Sys *) data_021c1500)->state;
    if ((flags & 2) != 0) {
        if (((Sys *) data_021c1500)->state == 2) {
            ((Sys *) data_021c1500)->state = 5;
        }
    }
    if ((flags & 4) != 0) {
        func_0206bc3c(&data_021c163c, 6, 1);
    }
    if ((flags & 8) != 0) {
        func_0206bc3c(&data_021c163c, 6, 0);
    }
    if ((flags & 0x10) != 0) {
        func_0206f10c(-1);
    }
    data_021c1518.flags |= 0x80;
    func_02082dbc(self + 4, self + 0x64);
    *(s32 *) (self + 0x1B8) = (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
    *(s32 *) (self + 0x1BC) = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
    *(u16 *) (self + 0x1C0) = (u16) func_0206f3dc();
}
