/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct {
    u8 pad_000[4];
    u8 view[0x8C - 4];
    char name[0x24];
    s32 unk_B0;
    u32 count;
    s32 args[24];
    u32 flags;
    s32 id;
    u8 pad_120[4];
    s32 state;
    s32 next;
} Script;
extern u8 data_021c07d4[];
void func_0200dc40(void *);
void func_0200dcc4(void *);
s32 func_01fff094(Script *);
s32 func_01fff168(Script *);

s32 func_01fff1e0(Script *self) {
    func_0200dc40(data_021c07d4);
    if (func_01fff094(self) != 0) {
        func_0200dcc4(data_021c07d4);
        return 1;
    }
    if (func_01fff168(self) != 0) {
        func_0200dcc4(data_021c07d4);
        return 1;
    }
    func_0200dcc4(data_021c07d4);
    return 0;
}
