#include "m2c.h"

extern s32 sTransportInfo;

u8 DWCi_GetTransportRecvState(s32 aid) {
    return M2C_FIELD(((aid * 0x30) + sTransportInfo), u8 *, 0x1D);
}
