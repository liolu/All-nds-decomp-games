/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Line {
    u32 pos;
    u16 text;
    u8 row;
    u8 unk_07;
} Line;

typedef struct Work {
    u8 unk_00[0x4C];
    Line *lines;
} Work;

typedef struct BgCtl {
    s16 x;
    s16 y;
    u16 offset;
    u16 size;
    s32 dirty;
    void *src;
} BgCtl;

extern Work data_0213b890;
extern BgCtl data_027e01ac[4];
extern BgCtl data_027e01ec[4];

/* Copies the vertical positions of the text lines to the background controls. */
void func_020b8c4c(s32 main_y, s32 sub_y) {
    BgCtl *main = data_027e01ac;
    BgCtl *sub  = (BgCtl *) (int) data_027e01ec;

    main[1].y = main_y >> 8;
    main[3].y = (s32) data_0213b890.lines[4].pos >> 8;
    sub[1].y  = sub_y >> 8;
    sub[2].y  = (s32) data_0213b890.lines[2].pos >> 8;
    sub[3].y  = (s32) data_0213b890.lines[3].pos >> 8;
}
