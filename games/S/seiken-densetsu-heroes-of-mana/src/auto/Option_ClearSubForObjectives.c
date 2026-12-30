#include "m2c.h"
#include "ov115_state.h"

s32 Option_CopySubOam(s32, s32);
s32 Option_ClearOamBuffer();

extern OptionWork sOptionWork;

void Option_ClearSubForObjectives(void) {
    sOptionWork.bgTileSub  = 1;
    sOptionWork.objTileSub = 0x200;
    Option_ClearOamBuffer();
    Option_CopySubOam(0, 0x400);
    if (sOptionWork.flag_85C_18) {
        sOptionWork.flag_85C_18 = 0;
    }
}
