/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 scaleX;
    s32 scaleY;
} View;

extern View data_020a9030;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_0208edec(void) {
    data_020a9030.x      = 0;
    data_020a9030.y      = 0;
    data_020a9030.scaleX = 0x1000;
    data_020a9030.scaleY = 0x1000;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_0208edec_ctor)(void) = __sinit_0208edec;
