/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;

void OS_Terminate(void);
s32 OS_AllocFromHeap(s32, s32, u32);

void GetDataMP(s32 unused, u16 *data, s32 busy) {
    u16 slotNo;
    u16 flags;
    RecvSlot *slot;
    u32 offset;
    u32 size;
    u16 *dst;
    s32 i;
    s32 halfCount;
    if (data == 0 || gBattle->isMultiplayer == 0) {
        gWirelessWork.unk_170_19 = 1;
        return;
    }
    slotNo = data[0];
    flags  = data[1];
    if ((slotNo | (flags << 16)) == 0x98765432) {
        gWirelessWork.bit5 = 0;
        return;
    }
    if (gWirelessWork.bit5 == 0 && busy != 0 && slotNo < (u32) gWirelessWork.recvSlotCount) {
        slot = &gWirelessWork.recvSlots[slotNo];
        if (slot->unk_0_2 != 0) {
            if (flags & 0x8000) {
                slot->unk_0_1 = 1;
            } else if (slot->unk_0_1 != 0) {
                slot->unk_0_1 = 0;
            } else if (flags & 0x4000) {
                if (slot->unk_0_3 == 0) {
                    OS_Terminate();
                }
                offset                                  = data[4] | (data[5] << 16);
                gWirelessWork.recvSlots[slotNo].size    = offset;
                gWirelessWork.recvSlots[slotNo].buffer  = OS_AllocFromHeap(0, -1, offset);
                gWirelessWork.recvSlots[slotNo].unk_0_3 = 0;
            } else if (slot->unk_0_3 == 0) {
                offset = data[2] | (data[3] << 16);
                size   = data[4] | (data[5] << 16);
                dst    = (u16 *) (slot->buffer + (offset & ~1));
                if (slot->size < offset + size) {
                    OS_Terminate();
                }
                halfCount = (size << 15) >> 16;
                data += 6;
                for (i = 0; i < halfCount; i++) {
                    *dst++ = *data++;
                }
            }
        }
    }
}
