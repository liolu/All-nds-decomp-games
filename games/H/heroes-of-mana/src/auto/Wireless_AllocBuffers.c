#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 OS_AllocFromHeap(s32, s32, s32);

typedef struct {
    u8 pad[0xA50];
    void *screenMaps[0xB];
} WirelessScreenBuffers;

extern WirelessScreenBuffers sWirelessWork;
extern void *sWirelessState[];

s32 Wireless_AllocBuffers(void) {
    s32 i;
    s32 failures;

    for (i = 0; i < 0xB; i++) {
        sWirelessWork.screenMaps[i] = (void *) OS_AllocFromHeap(0, -1, 0x800);
    }
    failures = 0;
    for (i = 0; i < 0xB; i++) {
        if (sWirelessWork.screenMaps[i] == NULL) {
            failures += 1;
        }
    }
    if (failures != 0) {
        for (i = 0; i < 0xB; i++) {
            void *buffer = sWirelessWork.screenMaps[i];
            if (buffer != NULL) {
                OS_FreeToHeap(0, -1, buffer);
            }
        }
        return 0;
    }
    sWirelessState[1] = (void *) OS_AllocFromHeap(0, -1, 0xA00);
    return 1;
}
