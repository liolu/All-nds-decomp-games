#include "m2c.h"
#include "ov122_state.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 OS_AllocFromHeap(s32, s32, s32);

extern WifiWork sWifiWork;
extern void *sWifiListWork[];

s32 Wifi_AllocBuffers(void) {
    s32 i;
    s32 n;

    for (i = 0; i < 0xe; i++) {
        sWifiWork.screenMaps[i] = (void *) OS_AllocFromHeap(0, -1, 0x800);
    }
    n = 0;
    for (i = 0; i < 0xe; i++) {
        if (sWifiWork.screenMaps[i] == NULL) {
            n += 1;
        }
    }
    if (n != 0) {
        for (i = 0; i < 0xe; i++) {
            void *v = sWifiWork.screenMaps[i];
            if (v != NULL) {
                OS_FreeToHeap(0, -1, v);
            }
        }
        return 0;
    }
    sWifiListWork[0] = (void *) OS_AllocFromHeap(0, -1, 0xA00);
    return 1;
}
