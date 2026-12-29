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

extern Slot data_0213db24[];
u32 func_02058680(s32);
void func_021060a4(u32, void *, u32);
static inline void Clear(void *p, u32 size) {
    volatile u32 zero = 0;
    func_021060a4(zero, p, size);
}

void func_02056fb0(s32 id) {
    u32 i = func_02058680(id);

    if (i < 8) {
        Clear(&data_0213db24[i], sizeof(Slot));
    }
}
