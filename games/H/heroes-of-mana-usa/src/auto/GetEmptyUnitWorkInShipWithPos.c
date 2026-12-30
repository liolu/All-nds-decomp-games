/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    s32 used;
    s32 unk_4, unk_8, unk_C;
} UnitWork;
typedef struct {
    u8 pad[0xEC];
    UnitWork works[4][8];
} ShipUnitWorks;
extern ShipUnitWorks *gShipScreen;
s32 GetEmptyUnitWorkInShipWithPos(s32 pos) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gShipScreen->works[i][pos].used == 0) {
            return i;
        }
    }
    return -1;
}
