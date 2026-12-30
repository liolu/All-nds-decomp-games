#include "m2c.h"
#include "ov111_state.h"
extern WorldMapWork sWorldMapWork;
void WorldMap_ClearOamBuffer(void) {
    s32 i;
    for (i = 0; i < 0x80; i++) {
        sWorldMapWork.oam[i].attr01 = 0x200;
        sWorldMapWork.oam[i].attr2  = 0;
    }
    sWorldMapWork.count = 0;
}
