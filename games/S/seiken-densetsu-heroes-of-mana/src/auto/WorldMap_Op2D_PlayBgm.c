#include "m2c.h"

typedef struct Sys {
    u8 pad0[0x28];
    u8 *tbl;
    u8 pad1[0x500 - 0x2C];
    u16 pad2[6];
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

extern Sys *data_ov111_020eccd8;
extern s32 data_ov111_020e72a0;
extern G *data_02038538;
extern u8 data_ov000_0204c658[];
s32 WorldMap_ReadScriptOperand(s32);
void Sound_SetBgmVolume(u8, s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);

void WorldMap_Op2D_PlayBgm(void) {
    s32 r;
    if (data_ov111_020eccd8->tbl[data_ov111_020eccd8->pos + 1] == 0) {
        Sound_SetBgmVolume(0, WorldMap_ReadScriptOperand(2));
        data_ov111_020eccd8->pos += 4;
        return;
    }
    r = WorldMap_ReadScriptOperand(2);
    if (r == -1) {
        r = data_ov111_020e72a0;
    }
    Sound_LoadSoundSet(r, 0);
    Sound_PlayBgm(r);
    Sound_SetBgmVolume(data_ov000_0204c658[data_02038538->in->v], WorldMap_ReadScriptOperand(4));
    data_ov111_020eccd8->pos += 6;
}
