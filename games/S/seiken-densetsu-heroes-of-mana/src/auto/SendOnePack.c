/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern s32 WH_SendData(void *, u16, void *);
extern void OS_Terminate(void);
extern u8 sSendPackHeader[];
extern u8 OkSend[];
extern u32 sSendPackData[];

extern WirelessWork gWirelessWork;

void SendOnePack(void) {
    u32 *src;
    u32 *dst;
    u32 wordCount;

    if (gBattle->isMultiplayer == 0) {
        return;
    }
    if (gWirelessWork.unk_174_7 != 0) {
        gWirelessWork.packTag       = gWirelessWork.packId | 0x40000000;
        gWirelessWork.packTotalSize = gWirelessWork.sendTotalSize;
        if (WH_SendData(sSendPackHeader, 0xC, OkSend) == 1) {
            gWirelessWork.unk_174_6 = 0;
            gWirelessWork.unk_174_7 = 0;
            gWirelessWork.packSize  = -1;
            return;
        }
    }
    gWirelessWork.packSize = gWirelessWork.sendTotalSize - gWirelessWork.sendOffset;
    if ((u32) gWirelessWork.packSize > 0xEC) {
        gWirelessWork.packSize = 0xEC;
    }
    if (gWirelessWork.packSize == 0) {
        gWirelessWork.packTag = gWirelessWork.packId | 0x80000000;
        if (WH_SendData(sSendPackHeader, 0xC, OkSend) == 1) {
            gWirelessWork.unk_174_6 = 0;
        } else {
            goto fail;
        }
    } else {
        gWirelessWork.packTag       = gWirelessWork.packId;
        gWirelessWork.packOffset    = gWirelessWork.sendOffset;
        gWirelessWork.packTotalSize = gWirelessWork.packSize;
        wordCount                   = (u32) (gWirelessWork.packSize + 3) >> 2;
        dst                         = sSendPackData;
        src                         = (u32 *) (((u8 *) gWirelessWork.sendBuffer) + gWirelessWork.sendOffset);
        if (wordCount != 0) {
            do {
                *dst++ = *src++;
            } while (--wordCount != 0);
        }
        if (WH_SendData(sSendPackHeader, (u16) (gWirelessWork.packSize + 0xC), OkSend) == 1) {
            if (gWirelessWork.packTag & 0x80000000) {
                OS_Terminate();
            }
            gWirelessWork.unk_174_6 = 0;
        } else {
        fail:
            gWirelessWork.unk_174_6 = 1;
        }
    }
}
