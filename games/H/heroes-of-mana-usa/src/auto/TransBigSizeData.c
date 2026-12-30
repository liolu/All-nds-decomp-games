/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct PackInfo {
    u32 id : 8;
    u32 size : 23;
    u32 unk_0_31 : 1;
    u32 data;
} PackInfo;
void SendOnePack(void);
extern WirelessWork gWirelessWork;

s32 TransBigSizeData(PackInfo *pack) {
    if (gWirelessWork.busy) {
        return 0;
    }
    gWirelessWork.sendBuffer    = pack->data;
    gWirelessWork.sendOffset    = 0;
    gWirelessWork.sendTotalSize = pack->size;
    gWirelessWork.busy          = 1;
    gWirelessWork.packId        = pack->id;
    gWirelessWork.unk_174_7     = pack->unk_0_31;
    SendOnePack();
    return 1;
}
