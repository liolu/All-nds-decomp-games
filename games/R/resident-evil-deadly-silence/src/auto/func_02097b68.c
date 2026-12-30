/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 score;
    u32 time;
    u8 ranks;
    u8 place;
    u8 unk_0a[2];
} Result;

typedef struct {
    u8 unk_00[0x2458];
    Result results[4];
    u8 pad2488[0xc];
    u32 totals[4];
    u32 teamTotal;
    u32 teamScore;
    u8 pad24ac[0xc];
    u8 grades[4];
} Work;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 pos;
    s16 angle;
    u16 room;
    s16 health;
    u16 frame;
    u8 bit0 : 1;
    u8 absent : 1;
    u8 bits2 : 6;
    u8 f15;
    u8 pad16[2];
} PlayerState;

typedef struct {
    u8 unk_00[0x154];
    PlayerState players[4];
    PlayerState self;
    u8 pad1cc[0x2c];
    u32 seed;
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
    u32 b4 : 28;
    u16 connected;
    u8 playerCount;
} Net;

extern Work *data_02137ed8;
extern Net data_0213bb18;
extern const u32 data_021203ac[][5];
extern const u32 data_0211e25c[][4][4];
extern const u8 data_02120634[][4];

u32 func_020956d8(u32);

void func_02097b68(void) {
    u32 i;
    u32 j;
    u32 place;
    s32 bonus;

    if (data_0213bb18.host == 1) {
        bonus = 4;
        for (i = 0; i < 4; i++) {
            if ((data_0213bb18.connected & (1 << i)) && !(data_02137ed8->results[i].ranks & 4)) {
                bonus = 0;
                break;
            }
        }
    }
    data_02137ed8->teamTotal = 0;
    data_02137ed8->teamScore = 0;
    for (i = 0; i < 4; i++) {
        if (data_0213bb18.host == 1) {
            data_02137ed8->teamScore += data_02137ed8->results[i].score;
            data_02137ed8->totals[i] = 0;
        } else {
            data_02137ed8->totals[i] = data_02137ed8->results[i].score;
        }
        data_02137ed8->totals[i] += func_020956d8((data_02137ed8->results[i].time + 0x1d) / 30 * 20);
        if (data_02137ed8->totals[i] == 0) {
            place = 3;
        } else {
            place = 0;
            for (j = 0; j < 4; j++) {
                if (i != j && data_02137ed8->results[i].time < data_02137ed8->results[j].time) {
                    place++;
                }
            }
        }
        if (data_0213bb18.host == 0) {
            switch (place) {
                case 0:
                    data_02137ed8->results[i].ranks &= ~2;
                    break;
                case 1:
                    if (data_0213bb18.playerCount >= 3) {
                        data_02137ed8->results[i].ranks &= ~1;
                        break;
                    }
                default:
                    data_02137ed8->results[i].ranks &= ~3;
                    break;
            }
        } else {
            data_02137ed8->results[i].ranks &= ~3;
            if (bonus == 0) {
                data_02137ed8->results[i].ranks &= ~4;
            }
        }
        for (j = 0; j < 5; j++) {
            if (data_02137ed8->results[i].ranks & (1 << j)) {
                data_02137ed8->totals[i] += func_020956d8(data_021203ac[data_0213bb18.host][j]);
            }
        }
        data_02137ed8->teamTotal += data_02137ed8->totals[i];
    }
    if (data_0213bb18.host == 1) {
        data_02137ed8->teamTotal += data_02137ed8->teamScore;
    }
    for (i = 0; i < 4; i++) {
        place = 0;
        for (j = 0; j < 4; j++) {
            if (i != j && data_02137ed8->totals[i] < data_02137ed8->totals[j]) {
                place++;
            }
        }
        data_02137ed8->results[i].place = place;
        if (data_0213bb18.players[i].absent == 0) {
            if (data_0213bb18.host == 1) {
                for (data_02137ed8->grades[i] = 1; data_02137ed8->grades[i] < 4; data_02137ed8->grades[i]++) {
                    if (data_02137ed8->teamTotal >=
                        data_0211e25c[data_0213bb18.mode][data_0213bb18.playerCount - 1][data_02137ed8->grades[i]]) {
                        break;
                    }
                }
            } else {
                data_02137ed8->grades[i] = data_02120634[data_0213bb18.playerCount - 1][data_02137ed8->results[i].place];
            }
        } else {
            data_02137ed8->grades[i] = 0xff;
        }
    }
}
