/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[4];
    UnitStatus *items;
} Para;

void MIi_CpuCopy16(UnitStatus *, UnitStatus *, s32);
void OS_FreeToHeap(s32, s32, UnitStatus *);
void gameDataControlVS(void);
void SetGameConditionForChild(void);

void ObjParaSetFirstForParent(Para *p) {
    UnitStatus *dst;
    UnitStatus *src;
    s32 i = 0;
    s32 j;
    src = p->items;
    dst = gGameData->units;
    do {
        if (!dst->used) {
            break;
        }
        i++;
        dst++;
    } while (i < 0x58);
    j = 0;
    do {
        if (!dst->used) {
            break;
        }
        j++;
        dst++;
    } while (j < 0x58);
    if (j < 0x58) {
        do {
            if (src->used) {
                MIi_CpuCopy16(src, dst, 0x34);
                dst->nation = 1;
                dst++;
            }
            j++;
            src++;
        } while (j < 0x58);
    }
    if (p->items != NULL) {
        OS_FreeToHeap(0, -1, p->items);
        p->items = NULL;
    }
    gameDataControlVS();
    SetGameConditionForChild();
}
