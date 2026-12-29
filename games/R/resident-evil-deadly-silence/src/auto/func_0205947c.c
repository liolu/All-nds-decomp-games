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

extern u8 data_02144c04[];
extern void *data_0214dbec[];
extern void *data_0214d068[];
void *func_02053e90(u8);

s32 func_0205947c(Slot *slot) {
    u8 kind = slot->pc[1];
    u8 idx  = slot->pc[2];

    switch (kind) {
        case 0:
            slot->entity = data_02144c04;
            break;
        case 1:
            slot->entity = func_02053e90(idx);
            break;
        case 2:
            slot->entity = data_0214dbec[idx];
            break;
        case 3:
            slot->entity = data_0214d068[idx];
            break;
    }
    return 3;
}
