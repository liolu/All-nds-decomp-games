/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Slot {
    u8 f0;
    u8 f1;
    u8 active;
    s8 f3;
    void *entity;
    u8 *pc;
    u8 unk_0c[0x28];
    u8 id;
    u8 unk_35[3];
} Slot;
typedef struct Script {
    u8 unk_00[0xC];
    Slot *cur;
    u8 unk_10[0x44];
    u8 **scripts;
    u8 unk_58[0x1C];
    u16 flags;
    u8 unk_76[6];
    Slot slots[8];
} Script;

extern s32 (*data_0211d1f8[])(Slot *);

s32 func_020595d4(Slot *slot) {
    s32 n;

    if (*slot->pc >= 1 && *slot->pc <= 9) {
        n = data_0211d1f8[*slot->pc](slot);
        if (n == 0) {
            return 2;
        }
        slot->pc += n;
    } else {
        slot->active = 0;
        return 3;
    }
    return 0;
}
