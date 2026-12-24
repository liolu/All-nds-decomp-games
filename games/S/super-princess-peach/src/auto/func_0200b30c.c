/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 *_Z22__DecodeUnsignedNumberPcPm(u8 *p, s32 *out);

void func_0200b30c(u8 *obj, u8 *arg1) {
    u8 *src;
    u8 b;
    s32 t5;
    s32 t4;
    u8 *r;

    src                   = *(u8 **) (arg1 + 4);
    b                     = src[0];
    t5                    = b & 0x40;
    obj[0x6b]             = (t5 != 0);
    obj[0x6a]             = ((b & 0x20) != 0);
    t4                    = b & 0x80;
    obj[0x6c]             = (t4 != 0);
    *(u16 *) (obj + 0x68) = (u16) (src[1] << 4);
    *(u16 *) (obj + 0x68) = *(u16 *) (obj + 0x68) | 0x4000;
    r                     = _Z22__DecodeUnsignedNumberPcPm(src + 2, (s32 *) (obj + 0x60));
    if (t5 != 0) {
        _Z22__DecodeUnsignedNumberPcPm(r, (s32 *) (obj + 0x64));
    }
    if (t5 != 0) {
        if (t4 != 0) {
            *(s32 *) (obj + 0x18) = *(s32 *) (obj + 0x38);
        } else {
            *(s32 *) (obj + 0x18) = *(s32 *) (obj + 0x48);
        }
        return;
    }
    *(s32 *) (obj + 0x18) = *(s32 *) (obj + 0x14);
}
