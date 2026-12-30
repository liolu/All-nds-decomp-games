#include "m2c.h"

void *_Z22__DecodeUnsignedNumberPcPm(void *, s32 *);

void _Z16__SkipUnwindInfoPc(u8 *ptr) {
    s32 value;
    u8 flags;
    void *next;

    flags = *ptr;
    next  = _Z22__DecodeUnsignedNumberPcPm(ptr + 2, &value);
    if (!(flags & 0x40)) {
        return;
    }
    _Z22__DecodeUnsignedNumberPcPm(next, &value);
}
