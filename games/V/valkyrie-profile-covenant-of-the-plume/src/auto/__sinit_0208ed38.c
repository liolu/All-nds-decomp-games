/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} State;

extern State data_020b8be0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_0208ed38(void) {
    data_020b8be0.unk0 = 0;
    data_020b8be0.unk4 = 0;
    data_020b8be0.unk8 = 0;
    data_020b8be0.unkC = 4;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_0208ed38_ctor)(void) = __sinit_0208ed38;
