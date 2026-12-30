/* compiler: 1.2/sp3 */
#include "m2c.h"
extern void __msl_assertion_failed(u8 *, u8 *, s32, s32);
extern void gti2CloseSocket(u8 *o8);
extern u8 data_ov123_020db4e8[];
extern u8 data_ov123_020db4d8[];
typedef void (*FPO)(u8 *, s32);
s32 gti2ClosedCallback(u8 *o, s32 a1) {
    u8 *o8;
    if (o == 0) {
        __msl_assertion_failed(data_ov123_020db4e8, data_ov123_020db4d8, 0, 0xBA);
    }
    if (o == 0) {
        return 1;
    }
    if (*(s32 *) (o + 0x30) == 0) {
        return 1;
    }
    *(s32 *) (o + 0x24)  = *(s32 *) (o + 0x24) + 1;
    o8                   = *(u8 **) (o + 0x8);
    *(s32 *) (o8 + 0x1C) = *(s32 *) (o8 + 0x1C) + 1;
    (*(FPO *) (o + 0x30))(o, a1);
    *(s32 *) (o + 0x24)  = *(s32 *) (o + 0x24) - 1;
    o8                   = *(u8 **) (o + 0x8);
    *(s32 *) (o8 + 0x1C) = *(s32 *) (o8 + 0x1C) - 1;
    o8                   = *(u8 **) (o + 0x8);
    if (*(s32 *) (o8 + 0x14) != 0 && *(s32 *) (o8 + 0x1C) == 0) {
        gti2CloseSocket(o8);
        return 0;
    }
    return 1;
}
