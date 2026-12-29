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
extern Script data_0213daa8;

extern Slot data_0213db24[];
void func_02058848(void);
void func_02056ca8(void);
s32 func_0205963c(void);

void func_02059968(void) {
    u32 i;

    func_02058848();
    if (data_0213daa8.flags & 0x80) {
        func_02056ca8();
        for (i = 0; i < 8; i++) {
            data_0213daa8.cur = &data_0213db24[i];
            if (data_0213daa8.cur->active != 0) {
                if (func_0205963c() != 0) {
                    break;
                }
            }
        }
    }
}
