/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

/* graphics loaded for one entry of the unit list */
typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} ListGra;

#define LIST_GRA ((ListGra *) gShipScreen->pad_2EC_1)

s32 OS_FreeToHeap(s32, s32, s32);

void ReleaseUnitListGraDataOne(s32 index) {
    s32 palette;

    palette = LIST_GRA[index].unk_0;
    if (palette != 0) {
        if (palette != 0) {
            OS_FreeToHeap(0, -1, palette);
            LIST_GRA[index].unk_0 = 0;
        }
        if (LIST_GRA[index].unk_4 != 0) {
            OS_FreeToHeap(0, -1, LIST_GRA[index].unk_4);
            LIST_GRA[index].unk_4 = 0;
        }
        LIST_GRA[index].unk_0 = 0;
        LIST_GRA[index].unk_4 = 0;
    }
}
