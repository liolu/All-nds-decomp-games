/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

void OS_FreeToHeap(s32, s32, void *);
void deleteComObjByComno(void *, s32);

void ReleaseUpFactoryData(s32 a) {
    void *p = ((void **) &gShipScreen->facilityGfx[a])[0];
    if (p != 0) {
        if (p != 0) {
            OS_FreeToHeap(0, -1, p);
            ((s32 *) &gShipScreen->facilityGfx[a])[0] = 0;
        }
        p = ((void **) &gShipScreen->facilityGfx[a])[1];
        if (p != 0) {
            OS_FreeToHeap(0, -1, p);
            ((s32 *) &gShipScreen->facilityGfx[a])[1] = 0;
        }
        ((s32 *) &gShipScreen->facilityGfx[a])[0] = 0;
        ((s32 *) &gShipScreen->facilityGfx[a])[1] = 0;
        deleteComObjByComno(&gShipScreen->icons, a + 0xFF38);
    }
}
