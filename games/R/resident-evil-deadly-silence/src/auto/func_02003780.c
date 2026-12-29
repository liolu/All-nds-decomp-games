/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 file : 10;
    u16 oneColor : 1;
    u16 layer : 2;
    u16 sub : 1;
    u16 mode : 2;
} ScreenFile;

typedef struct {
    u16 x : 5;
    u16 y : 5;
    u16 palette : 5;
    u16 unk0_15 : 1;
} ScreenPlace;

typedef struct {
    u8 unk_00[2];
    u8 x;
    u8 y;
    u8 unk_04[4];
    void *data;
    u32 size;
} LoadBuffer;

extern s32 data_0213ade4;
extern LoadBuffer data_0213ad74;
s32 func_02070088(void *archive, s32 kind, u32 file, s32 arg3);
void func_0200358c(s32 layer, u8 *data, u16 x, u16 y);
void func_020034b4(s32 layer, u8 *data, u16 x, u16 y);
void func_02005de8(s32 sub, u8 *data, u16 x, u16 y);
void func_02070438(void *data);

/* Loads the characters of a screen. */
void func_02003780(ScreenFile info, ScreenPlace place) {
    u8 *data = (u8 *) func_02070088(&data_0213ade4, 0, info.file, 0);
    u16 x;
    s32 y;
    s32 layer;
    s32 offset;
    u32 sub;

    if (data != NULL) {
        sub   = info.sub;
        layer = (sub << 2) | info.layer;
        y     = place.y;
        if (y == 0x1F) {
            y = data_0213ad74.x;
        }
        x = place.x;
        if (x == 0x1F) {
            x = data_0213ad74.y;
        }
        offset = place.palette;
        if (offset != 0x1F) {
            offset = (u16) (offset << 5);
        } else {
            offset = 0;
        }
        data += offset;
        if (info.mode != 3) {
            if (info.oneColor != 1) {
                func_0200358c(layer, data, y << 5, x << 5);
            } else {
                func_020034b4(layer, data, y << 5, x << 5);
            }
        } else if (info.oneColor != 1) {
            func_02005de8(sub, data, y << 5, x << 5);
        }
        func_02070438(data_0213ad74.data);
    }
}
