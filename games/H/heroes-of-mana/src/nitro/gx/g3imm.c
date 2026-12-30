#include "hwregs.h"
#include "m2c.h"

s32 GX_SendFifo48B();
s32 MI_Copy36B();
s32 GX_SendFifo128B();

void G3_LoadMtx43(s32 param) {
    *(s32 *) REG_GXFIFO_ADDR = 0x17;
    GX_SendFifo48B(param);
}

void G3_MultMtx33(s32 param) {
    *(s32 *) REG_GXFIFO_ADDR = 0x1A;
    MI_Copy36B(param);
}

void G3_Shininess(s32 param) {
    *(s32 *) REG_GXFIFO_ADDR = 0x34;
    GX_SendFifo128B(param);
}
