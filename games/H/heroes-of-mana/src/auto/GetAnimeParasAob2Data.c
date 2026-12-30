/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 picture;
    u16 wait;
} AnimeFrame;

typedef struct {
    u16 flags;
    u16 unk_2;
    u16 count;
    AnimeFrame frames[1];
} AnimeEntry;

typedef struct {
    u16 count;
    u16 offsets[1];
} AnimeTable;

typedef struct {
    u16 flags;
    u16 tableOfs;
} Aob2Header;

u32 GetAnimeParasAob2Data(void *data, u32 animeNo, u32 frameNo) {
    u32 wait;
    AnimeFrame *frameData;
    int count;
    AnimeEntry *anime;
    s32 picture;
    u16 flags;
    AnimeTable *table;
    table = (AnimeTable *) ((u8 *) data + ((Aob2Header *) data)->tableOfs);
    if (table->count <= animeNo) {
        return 0;
    }
    anime = (AnimeEntry *) ((u8 *) table + table->offsets[animeNo]);
    flags = anime->flags;
    count = anime->count;
    data  = anime->frames;
    if (count <= frameNo) {
        frameNo = 0;
    }
    frameData = (AnimeFrame *) data + frameNo;
    wait      = frameData->wait;
    picture   = frameData->picture;
    return picture | ((flags << 24) | (count << 16) | (wait << 8));
}
