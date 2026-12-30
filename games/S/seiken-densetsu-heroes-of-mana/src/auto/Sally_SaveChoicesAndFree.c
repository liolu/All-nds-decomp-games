/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

void OS_FreeToHeap(u32, s32, void *);
extern u32 sSallyInventory[256];
extern SallyBase sSallySkillNewMarks;
extern SallyUnitSlot sSallyUnitSlots[];
extern SallyWork sSallyWork;

void Sally_SaveChoicesAndFree(void) {
    s32 i;
    s32 count;
    SallyUnitSlot *slot;
    UnitStatus *status;
    s32 offset;
    u8 *nations;
    u32 *item;

    item  = sSallyInventory;
    i     = 0;
    count = 0;
    for (; i < 256; i++, item++) {
        if ((*item >> 16) != 0 && ((*item << 16) >> 17) != 0) {
            gGameData->nations[sSallySkillNewMarks.nationIndex].items[count].itemId   = *item >> 16;
            gGameData->nations[sSallySkillNewMarks.nationIndex].items[count].quantity = (*item << 16) >> 17;
            count++;
        }
    }
    offset                                     = sSallySkillNewMarks.nationIndex * 0x2d0;
    nations                                    = (u8 *) gGameData->nations;
    ((Nation *) (nations + offset))->itemCount = (u8) count;
    for (; count < 256; count++) {
        gGameData->nations[sSallySkillNewMarks.nationIndex].items[count].itemId   = 0;
        gGameData->nations[sSallySkillNewMarks.nationIndex].items[count].quantity = 0;
    }
    offset  = sSallySkillNewMarks.nationIndex * 0x2d0;
    nations = (u8 *) gGameData->nations;
    i       = 0;
    count   = 0;
    for (; i < 8; i++) {
        if ((nations + offset)[i + 8] != 8) {
            count++;
        }
    }
    ((Nation *) (nations + offset))->unk_0_0 = (u8) count;
    if (sSallySkillNewMarks.reviewMode != 0) {
        slot = sSallyUnitSlots;
        for (i = 0; i < 11; i++) {
            slot[i].deployState = 0;
        }
    }
    slot = sSallyUnitSlots;
    for (i = 0; i < 11; i++) {
        if (slot[i].unitIndex != 0xffff) {
            status = &gGameData->units[slot[i].unitIndex];
            switch (slot[i].deployState) {
                case 1:
                case 2:
                    status->unavailable = 0;
                    break;
                case 0:
                case 3:
                    status->unavailable = 1;
                    break;
            }
        }
    }
    for (i = 0; i < 16; i++) {
        OS_FreeToHeap(0, -1, sSallyWork.screenBuffers[i]);
    }
    OS_FreeToHeap(0, -1, ((void *) sSallySkillNewMarks.skillNewMarks));
}
