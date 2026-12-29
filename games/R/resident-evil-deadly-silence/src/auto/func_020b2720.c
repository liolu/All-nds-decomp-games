/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212256c[];

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    Task tasks[0x80];
    u8 pad_854[0x74];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

extern u8 data_02143cc0[];

void func_02087614(void);
void func_020c46d4(s32, u16);

s32 func_020b2720(void) {
    u8 id;
    u8 kind;
    u8 *op = data_0213daa8.pc;

    data_02143cc0[0x10] = 1;
    kind                = op[1];
    data_0213daa8.pc    = op + 2;
    id                  = data_0212256c[kind];
    if (id == 5) {
        func_02087614();
    }
    func_020c46d4(0x20, id);
    data_0213daa8.unk_247 = 1;
    return 1;
}
