/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct GageSlot {
    u8 pad[0x58];
    void *gauge;
    void *waitCount;
} GageSlot;
extern u8 *gShipScreen;
void deleteComObjBySt(void *, void *);

void DeleteMakingGageByPos(s32 pos) {
    s32 offset     = pos * 0x14;
    GageSlot *slot = (GageSlot *) (gShipScreen + offset);
    if (slot->gauge != 0) {
        deleteComObjBySt(gShipScreen + 0x3c, slot->gauge);
        ((GageSlot *) (gShipScreen + offset))->gauge = 0;
        slot                                         = (GageSlot *) (gShipScreen + offset);
        if (slot->waitCount != 0) {
            deleteComObjBySt(gShipScreen + 0x3c, slot->waitCount);
            ((GageSlot *) (gShipScreen + offset))->waitCount = 0;
        }
    }
}
