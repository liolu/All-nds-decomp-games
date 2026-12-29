/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 file : 10;
    u16 unused : 1;
    u16 layer : 2;
    u16 sub : 1;
    u16 rest : 2;
    u16 unk2;
    u16 offset;
    u16 unk6[5];
} ScreenInfo;

typedef struct {
    u8 unk_00[8];
    void *data;
    u32 size;
} LoadBuffer;

extern s32 data_0213ade4;
extern LoadBuffer data_0213ad74;
s32 func_02070088(void *archive, s32 kind, u32 file, s32 arg3);
void func_020035e4(s32 layer, void *data, u32 offset, u32 size);
void func_02070438(void *data);

/* Loads the characters of a layer. */
void func_02003700(ScreenInfo info) {
    s32 loaded = func_02070088(&data_0213ade4, 1, info.file, 1);
    s32 layer  = (info.sub << 2) | info.layer;

    if (loaded != 0) {
        func_020035e4(layer, data_0213ad74.data, info.offset, data_0213ad74.size);
        func_02070438(data_0213ad74.data);
    }
}
