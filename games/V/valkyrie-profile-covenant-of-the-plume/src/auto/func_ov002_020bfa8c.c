/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 p0[0x66];
    u16 flags66;
    u8 p68[0x111 - 0x68];
    u8 kind;
} Info;
typedef struct {
    u8 p0[0xCC];
    Info *info;
    u8 pD0[0x11D - 0xD0];
    u8 wait;
    u8 p11E[0x16C - 0x11E];
    u16 flags;
} Actor;
typedef struct {
    Actor *actor;
    u8 p4[0x32 - 4];
    u8 count;
    u8 p33[0x80 - 0x33];
} Slot;
typedef struct {
    u8 p0[0x26D];
    u8 num;
    u8 p26E[0x2A4 - 0x26E];
    Slot slots[1];
} Mgr;
typedef struct {
    u8 p0[0xC68];
    u16 bits[1];
} Mgr2;
typedef struct {
    u8 p0[0xC];
    s32 state;
    u8 p10[0x2C - 0x10];
    u8 f2C;
    u8 p2D[0x6A - 0x2D];
    u16 f6A;
} Self;

s32 func_ov002_020ddc08(s32);
void func_ov002_020d49a0(Actor *, s32);
extern u16 data_020bd606;
extern u16 data_020bd608;
extern Mgr *data_020bd660;

typedef struct {
    u8 p[6];
    u16 a;
    u16 b;
} Pad;
extern Pad data_020bd600;
static inline u16 GK(const Pad *p) {
    return p->a | p->b;
}
static inline u16 PK(s32 p) {
    return ((Pad *) p)->a | ((Pad *) p)->b;
}
static inline u16 R(s32 p) {
    return *(u16 *) p;
}
static inline u16 K(s32 a, s32 b) {
    return *(u16 *) a | *(u16 *) b;
}
static inline u16 KL(s32 a, s32 b) {
    u16 k = *(u16 *) a;
    u16 l = *(u16 *) b;
    return k | l;
}
static inline Mgr *M(s32 p) {
    return *(Mgr **) p;
}
s32 func_ov002_020bfa8c(Self *self) {
    s32 result = 0;
    u16 keys;
    Actor *actor;

    u16 bit;

    int i;
    u16 n;
    for (i = 0; i < M((int) &data_020bd660)->num; i++) {
        keys  = R((int) &data_020bd606);
        keys  = R((int) &data_020bd608) | keys;
        actor = M((int) &data_020bd660)->slots[i].actor;
        if (actor != 0 && ((actor->flags & 0x80) ? 1 : 0) != 1) {
            Info *info = actor->info;
            if (info->kind == 2 || (info->flags66 & 0x80)) {
                bit = ((Mgr2 *) M((int) &data_020bd660))->bits[(u16) i];
                if ((u32) func_ov002_020ddc08(0x10) > 6) {
                    keys |= bit;
                } else {
                    keys &= ~bit;
                }
            }
            if (actor->wait != 0) {
                n = i;
                if ((keys & ((Mgr2 *) M((int) &data_020bd660))->bits[n]) && M((int) &data_020bd660)->slots[i].count != 0) {
                    func_ov002_020d49a0(actor, 1);
                    actor->wait = 0;
                    result      = 1;
                    if (M((int) &data_020bd660)->slots[n].count != 0) {
                        M((int) &data_020bd660)->slots[n].count--;
                    }
                }
            }
        }
    }
    if (self->state == 4 && result == 0 && (self->f6A & 8)) {
        self->f2C = 0;
        result    = 1;
    }
    return result;
}
