/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xC];
} Wall;

typedef struct {
    s16 x;
    s16 z;
    s32 first;
    s32 ends[4];
    Wall walls[1];
} Grid;

typedef struct {
    u8 unk_00[0x4C];
    Grid *grid;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

typedef struct {
    s32 unk_00;
    void *unk_04;
    s32 unk_08;
    void *unk_0c;
    void *unk_10;
    void *unk_14;
} Callbacks;

extern Work data_0214bcc0;
extern s32 data_027e0018;
extern Callbacks data_0213aafc;

void func_01ffbb30(void);
void func_01ffba10(void);
void func_020b5a8c(void);

void func_020b5aac(void) {
    Grid *grid = data_0214bcc0.room->grid;
    s32 *end;
    s32 index;
    Wall *walls;
    s32 count;

    index       = grid->first;
    walls       = grid->walls;
    grid->first = (s32) walls;
    end         = grid->ends;
    for (data_027e0018 = 0; data_027e0018 < 4; data_027e0018++, end++) {
        count = *end;
        *end  = (s32) &walls[index];
        index += count;
    }
    data_0213aafc.unk_04 = func_01ffbb30;
    data_0213aafc.unk_0c = func_01ffba10;
    data_0213aafc.unk_10 = func_020b5a8c;
    data_0213aafc.unk_14 = func_01ffbb30;
}
