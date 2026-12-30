#include "m2c.h"

extern s32 sTransportInfo;

s32 DWCi_GetTransportChannel(s32 aid) {
    return (0x30 * aid) + sTransportInfo;
}
