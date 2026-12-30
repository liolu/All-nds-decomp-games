/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct {
    s32 count;
    s32 types[16];
    s32 unavailable[16];
} HouseList;

s32 GetCanBuildHouseDetail(void *, HouseList *);
s32 GetPosNoInShisetuIconList(s32 type) {
    HouseList list;
    s32 i;

    if (GetCanBuildHouseDetail(&gGameData->nations[gShipScreen->nation], &list) == 0) {
        return -1;
    }
    for (i = 0; i < list.count; i++) {
        if (list.unavailable[i] == 0 && type == list.types[i]) {
            return i;
        }
    }
    return -1;
}
