/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;
void trsCommandNeed(void);
void OS_FreeToHeap(u32, s32, void *);

void TransEnddingPhase(void) {
    u32 i;
    {
        for (i = 0; i < gWirelessWork.recvSlotCount; i++) {
            RecvSlot *slot = &gWirelessWork.recvSlots[i];
            if (slot->unk_0_0 == 0 && slot->unk_0_1 != 0) {
                if (gWirelessWork.recvSlots[i].callback != 0) {
                    if (gWirelessWork.recvSlots[i].buffer != 0) {
                        ((void (*)(RecvSlot *)) gWirelessWork.recvSlots[i].callback)(slot);
                    } else {
                        slot->unk_0_1                      = 0;
                        gWirelessWork.recvSlots[i].unk_0_0 = 1;
                        if (i == 0) {
                            trsCommandNeed();
                        }
                    }
                } else {
                    slot->unk_0_1                      = 0;
                    gWirelessWork.recvSlots[i].unk_0_0 = 1;
                }
            }
        }
    }
    if (gWirelessWork.packSize == 0 && gWirelessWork.busy != 0) {
        gWirelessWork.cnt_17C++;
        if (gWirelessWork.cnt_17C > 0x78) {
            gWirelessWork.busy = 0;
            if (gWirelessWork.sendBuffer != 0) {
                OS_FreeToHeap(0, -1, gWirelessWork.sendBuffer);
                gWirelessWork.sendBuffer = 0;
            }
            gWirelessWork.cnt_17C = 0;
        }
    } else {
        gWirelessWork.cnt_17C = 0;
    }
}
