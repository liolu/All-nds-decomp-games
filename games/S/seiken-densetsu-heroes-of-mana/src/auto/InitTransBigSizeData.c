/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern WirelessWork gWirelessWork;
void GetDataMP(void);
void WH_SetReceiver(void (*)(void));
void OS_FreeToHeap(int, int, void *);
void InitTransBigSizeData(int a, int b) {
    WH_SetReceiver(GetDataMP);
    gWirelessWork.cnt = 0;
    if (gWirelessWork.sendBuffer != 0) {
        OS_FreeToHeap(0, -1, gWirelessWork.sendBuffer);
        gWirelessWork.sendBuffer = 0;
    }
    gWirelessWork.busy          = 0;
    gWirelessWork.unk_174_6     = 0;
    gWirelessWork.packSize      = 0;
    gWirelessWork.recvSlots     = a;
    gWirelessWork.recvSlotCount = b;
    gWirelessWork.sendQueue     = 0;
    gWirelessWork.unk_174_8     = 0;
    gWirelessWork.cnt_17C       = 0;
}
