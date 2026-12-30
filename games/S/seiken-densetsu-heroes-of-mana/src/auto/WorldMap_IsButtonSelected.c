#include "m2c.h"
#include "ov111_state.h"

extern WorldMapWork sWorldMapWork;

s32 WorldMap_IsButtonSelected(s32 buttonId) {
    if (buttonId == sWorldMapWork.sel) {
        return 1;
    }
    return 0;
}
