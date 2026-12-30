#include "m2c.h"

s32 DWC_InitInetEx(s32, s32, s32, s32);

void DWC_InitInet(s32 control) {
    DWC_InitInetEx(control, 3, 1, 0x14);
}
