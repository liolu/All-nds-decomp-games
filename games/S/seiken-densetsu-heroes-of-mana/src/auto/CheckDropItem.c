/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void PickUpItem(int);

typedef struct Drop {
    u32 id : 8;
    u32 x : 6;
    u32 y : 6;
    u32 pad : 11;
    u32 valid : 1;
} Drop;

int CheckDropItem(u32 x, u32 y) {
    int i;
    Drop *drop = (Drop *) gBattle->dropItems;
    for (i = 0; i < 3; i++, drop++) {
        if (drop->valid != 0 && x == drop->x && y == drop->y) {
            drop->valid = 0;
            PickUpItem(drop->id);
            return 1;
        }
    }
    return 0;
}
