/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, s32);
extern u8 sWorldMapState[];
extern u8 sWorldMapWork[];

s32 WorldMap_AllocBuffers(void) {
    void *buffer;
    s32 j;
    s32 i;
    s32 failCount;
    void **slot;

    failCount = 0;
    i         = 0;
    do {
        buffer = OS_AllocFromHeap(0, -1, 0x800);
        slot   = (void **) (sWorldMapWork + i * 4);
        i += 1;
        if (buffer == 0) {
            failCount += 1;
        }
        slot[0x414 / 4] = buffer;
    } while (i < 4);
    if (failCount != 0) {
        j = 0;
        do {
            void *p = ((void **) (sWorldMapWork + j * 4))[0x414 / 4];
            if (p != 0) {
                OS_FreeToHeap(0, -1, p);
            }
            j += 1;
        } while (j < 4);
        return 0;
    }
    *(void **) (sWorldMapState + 4) = OS_AllocFromHeap(0, -1, 0x2490);
    return 1;
}
