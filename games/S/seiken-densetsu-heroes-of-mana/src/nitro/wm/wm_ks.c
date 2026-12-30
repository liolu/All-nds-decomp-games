#include "m2c.h"

s32 WM_StartDataSharing(s32, s32, s32, s32, s32);

void WM_StartKeySharing(s32 buffer, s32 port) {
    WM_StartDataSharing(buffer, port, 0xFFFF, 2, 1);
}
