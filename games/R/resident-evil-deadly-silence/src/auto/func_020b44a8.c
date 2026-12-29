/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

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

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0xC];
    u16 flags;
    u8 unk_10[0xAC];
} Enemy;

extern Enemy data_021489a0[];

s32 func_020b44a8(void) {
    u8 *op   = data_0213daa8.pc;
    u8 kind  = op[1];
    u16 mask = ((Obj *) op)->unk_02;
    Enemy *enemy;

    data_0213daa8.pc = op + 4;
    for (enemy = data_021489a0; enemy < &data_021489a0[80]; enemy++) {
        if (enemy->unk_00 != 0 || enemy->unk_01 != 0) {
            switch (kind) {
                case 0:
                    enemy->flags |= mask;
                    break;
                case 1:
                    enemy->flags &= ~mask;
                    break;
                case 2:
                    enemy->flags ^= mask;
                    break;
            }
        }
    }
    return 1;
}
