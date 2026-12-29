/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x87];
    u8 state;
    u8 unk91;
    u8 unk92;
    u8 step;
    u8 unk_94[2];
    u8 unk96;
    u8 unk_97;
    u8 unk98;
    u8 unk_99[9];
    u8 unka2;
    u8 unka3;
    u8 unk_a4[0x4a];
    s16 unkee;
} Ent;
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xf44];
    Model *model;
    u16 unkf48;
    u8 unk_f4a[3];
    u8 room;
    u8 unk_f4e[0x26];
    Vec pos;
} Game;
void func_0205584c(s32);
void func_020abd88(s32);
s32 func_020adcf8(s32, s32);
void func_020b81b8(s32, Vec *, s32);
extern u16 data_0213ad98[];
extern Game data_02143cc0;

static inline void Finish(Ent *ent) {
    ent->state = 1;
    ent->unk91 = 0;
    ent->unk92 = 0;
    ent->step  = 0;
    ent->flags &= ~2;
    ent->unk96 = 0;
    func_0205584c(0x8002);
    if (ent->unkee == 0) {
        ent->unkee = 0x96;
    }
}

void func_02018ff4(Ent *ent) {
    s32 end;
    s32 sound;
    s32 frame;

    switch (ent->step) {
        case 0:
            ent->unka2 = 0;
            ent->unka3 = 0;
            ent->step  = 1;
            ent->unk98 = 0;
            func_020abd88(0);
        /* fallthrough */
        case 1:
            func_020adcf8(0, 0x400);
            break;
        case 2:
            func_020adcf8(1, 0x400);
            break;
        case 3:
        case 4:
            end   = 0xFF;
            sound = end;
            if (data_02143cc0.room == 1 || data_02143cc0.room == 3) {
                switch (data_02143cc0.unkf48) {
                    case 0x67:
                        sound = 0xD;
                        end   = 0x21;
                        break;
                    case 0x69:
                        sound = 0xB;
                        end   = 0x21;
                        break;
                    case 0x71:
                        end = 0x21;
                        break;
                    case 0x72:
                        end = 0x2A;
                        break;
                }
            } else {
                switch (data_02143cc0.unkf48) {
                    case 0x6A:
                        sound = 0xF;
                        end   = 0x22;
                        break;
                    case 0x6C:
                        sound = 0xA;
                        end   = 0x22;
                        break;
                    case 0x74:
                        end = 0x22;
                        break;
                    case 0x75:
                        end = 0x25;
                        break;
                }
            }
            frame = *data_02143cc0.model->frame / 0x1000;
            if (sound == frame) {
                func_020b81b8(0x26, &data_02143cc0.pos, 0);
            }
            if (end <= frame && (data_0213ad98[0x10] & 0x3C)) {
                Finish(ent);
            }
            if (func_020adcf8(0, 0x400)) {
                Finish(ent);
            }
            break;
    }
}
