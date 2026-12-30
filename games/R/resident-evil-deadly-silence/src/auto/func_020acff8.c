/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 frame;
} Anim;

typedef struct {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct {
    Model *model;
    u16 motionId;
    u8 unk_06[0x3E];
    s16 rot;
    u8 unk_46[0x4D];
    u8 step;
    u8 unk_94[4];
    u8 f98;
    u8 unk_99[8];
    u8 motion;
    u8 frame;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 timer;
    u8 unk_aa[0x15];
    u8 fBF;
    u8 unk_c0[6];
    s16 turn;
    u8 unk_c8[0x24];
    u16 keys;
} Entity;

typedef struct {
    u8 unk_000[0xF44];
    Entity player;
} Game;

typedef struct {
    u8 step;
    u8 motion;
} StepMotion;

s32 func_020ad9a8(void);
void func_020adad0(s32);
s32 func_020ac39c(u8, s32);
void func_020ac400(void);
void func_020b3a24(void *, s32);
s32 func_02059b70(u16);

extern const StepMotion data_02121e70[];
extern Game data_02143cc0;
extern u8 data_0213db04[];

void func_020acff8(void) {
    s32 frame;

    if (data_02143cc0.player.step == 0) {
        func_020ad9a8();
        if (data_02143cc0.player.motionId == 0xC) {
            data_02143cc0.player.step = 7;
        }
    }
    switch (data_02143cc0.player.step) {
        case 0:
            data_02143cc0.player.fA3  = 0;
            data_02143cc0.player.step = 1;
            data_02143cc0.player.f98  = 7;
            data_02143cc0.player.fA6  = 0;
            if (data_02143cc0.player.keys & 0x20) {
                data_02143cc0.player.f98 = 0;
            }
            if (data_02143cc0.player.motion > 0x3D) {
                data_02143cc0.player.step = 4;
                data_02143cc0.player.motion -= 0x3E;
                func_020adad0(0x8028);
            } else if (data_02143cc0.player.motion > 0xF) {
                data_02143cc0.player.step = 3;
            } else {
                data_02143cc0.player.step   = data_02121e70[data_02143cc0.player.motion].step + 1;
                data_02143cc0.player.motion = data_02121e70[data_02143cc0.player.motion].motion;
            }
            data_02143cc0.player.timer = 1;
            break;
        case 1:
            if ((data_02143cc0.player.keys & 0x80) && data_02143cc0.player.timer-- == 0) {
                data_02143cc0.player.timer = 1;
                break;
            }
            if (func_020ac39c(data_02143cc0.player.keys & 1 ? 2 : 0, 0x200) != 0) {
                data_02143cc0.player.step = 5;
                data_02143cc0.player.rot  = (data_02143cc0.player.rot + data_02143cc0.player.turn) & 0xFFF;
                func_020ac400();
            }
            break;
        case 2:
            if ((data_02143cc0.player.keys & 0x80) && data_02143cc0.player.timer-- == 0) {
                data_02143cc0.player.timer = 1;
                break;
            }
            if (func_020ac39c(data_02143cc0.player.keys & 1 ? 2 : 0, 0x200) != 0) {
                data_02143cc0.player.step = 5;
                data_02143cc0.player.rot  = (data_02143cc0.player.rot + data_02143cc0.player.turn) & 0xFFF;
                data_02143cc0.player.motion += 5;
                func_020ac400();
            }
            break;
        case 3:
            if ((data_02143cc0.player.keys & 0x80) && data_02143cc0.player.timer-- == 0) {
                data_02143cc0.player.timer = 1;
                break;
            }
            if (func_020ac39c(data_02143cc0.player.keys & 1 ? 2 : 0, 0x200) != 0) {
                data_02143cc0.player.step = 5;
                data_02143cc0.player.rot  = (data_02143cc0.player.rot + data_02143cc0.player.turn) & 0xFFF;
                func_020ac400();
            }
            break;
        case 4:
            if ((data_02143cc0.player.keys & 0x80) && data_02143cc0.player.timer-- == 0) {
                data_02143cc0.player.timer = 1;
                break;
            }
            if (func_020ac39c(data_02143cc0.player.keys & 1 ? 2 : 0, 0x200) != 0) {
                data_02143cc0.player.step = 5;
                data_02143cc0.player.rot  = (data_02143cc0.player.rot + data_02143cc0.player.turn) & 0xFFF;
                data_02143cc0.player.motion += 0x3E;
                func_020ac400();
            }
            break;
        case 5:
            func_020b3a24(data_0213db04, data_02143cc0.player.fBF);
            data_02143cc0.player.turn = 0;
            if (data_02143cc0.player.keys & 0x10) {
                data_02143cc0.player.step = 0;
                frame                     = func_02059b70(data_02143cc0.player.motionId);
                if (frame >= 0) {
                    data_02143cc0.player.frame              = frame;
                    data_02143cc0.player.model->anim->frame = frame << 12;
                }
            }
            break;
        case 6:
            break;
        case 7:
            data_02143cc0.player.step = 8;
            data_02143cc0.player.f98  = 3;
        /* fallthrough */
        case 8:
            func_020ac39c(data_02143cc0.player.keys & 1 ? 2 : 0, 0x400);
            if (data_02143cc0.player.frame >= 0x10) {
                data_02143cc0.player.fA3  = 0;
                data_02143cc0.player.step = 9;
                data_02143cc0.player.f98  = 3;
                data_02143cc0.player.fA6  = 0;
            }
            break;
        case 9:
            func_020ac39c(data_02143cc0.player.keys & 1 ? 2 : 0, 0x400);
            if (data_02143cc0.player.frame >= 0x25) {
                data_02143cc0.player.frame              = 0x10;
                data_02143cc0.player.model->anim->frame = 0x10000;
                data_02143cc0.player.f98                = 3;
            }
            break;
    }
}
