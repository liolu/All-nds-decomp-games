#include "m2c.h"

typedef struct Sys {
    u8 pad0[0x14];
    u8 *tbl;
    u8 pad1[0x4F8 - 0x18];
    u16 pos;
} Sys;

typedef struct Inner {
    u8 pad[0x108C];
    u32 lo : 6;
    u32 v : 3;
    u32 hi : 23;
} Inner;

typedef struct G {
    u8 pad[0x2C];
    Inner *in;
} G;

extern Sys *data_ov119_020f2f68;
extern s32 data_ov119_020f1e44;
extern G *data_0203673c;
extern u8 data_ov000_02050718[];
s32 Event_ReadOperandValue(s32);
void Sound_SetBgmVolume(u8, s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);

void Event_Cmd2D_Music(void) {
    s32 r;
    if (data_ov119_020f2f68->tbl[data_ov119_020f2f68->pos + 1] == 0) {
        Sound_SetBgmVolume(0, Event_ReadOperandValue(2));
        data_ov119_020f2f68->pos += 4;
        return;
    }
    r = Event_ReadOperandValue(2);
    if (r == -1) {
        r = data_ov119_020f1e44;
    }
    Sound_LoadSoundSet(r, 0);
    Sound_PlayBgm(r);
    Sound_SetBgmVolume(data_ov000_02050718[data_0203673c->in->v], Event_ReadOperandValue(4));
    data_ov119_020f2f68->pos += 6;
}
