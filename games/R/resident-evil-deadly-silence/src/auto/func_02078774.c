/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u32 data_0211e804[];

typedef struct {
    u8 unk_00[0x90];
    u8 track : 1;
    u8 unk1 : 2;
    u8 locked : 1;
    u8 unk4 : 4;
    u8 pad91[7];
    u8 minX;
    u8 maxY;
} Printer;

typedef struct {
    u8 unk_00[0xC8];
    u32 (*tiles)[8];
} Manager;

extern Printer data_0213b890;
extern Manager data_0213b2b4;

void func_02078774(u32 x, u32 y, u32 color) {
    if (color != 0) {
        if (data_0213b890.track) {
            if (x < data_0213b890.minX) {
                data_0213b890.minX = x;
            }
            if (y > data_0213b890.maxY) {
                data_0213b890.maxY = y;
            }
        }
        if (!data_0213b890.locked) {
            u32 *tile;
            u32 col;
            u32 row;
            tile = data_0213b2b4.tiles[(x >> 3) + (y >> 3) * 32];
            col  = x;
            col &= 7;
            row = y & 7;

            tile[row] = (tile[row] & data_0211e804[col]) | (color << (col * 4));
        }
    }
}
