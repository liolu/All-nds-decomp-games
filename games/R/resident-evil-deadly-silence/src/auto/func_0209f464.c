/* compiler: 1.2/sp2p3 -O2 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1000];
    s32 unk_1000;
    u8 unk_1004[0x50];
    void *unk_1054;
    u8 unk_1058[0x2];
    u8 unk_105a;
    u8 unk_105b;
} Obj;

void func_0209f464(Obj *arg0) {
    if (((u32) (arg0->unk_105a << 0x1F) >> 0x1F) == 0) {
        arg0->unk_1054 = (void *) ((M2C_UNK *) ((s8 *) &data_027e01ac + (arg0->unk_105b * 0x10)));
    } else {
        arg0->unk_1054 = (void *) ((M2C_UNK *) ((s8 *) &data_027e01ec + (arg0->unk_105b * 0x10)));
    }
    M2C_FIELD(arg0->unk_1054, s32 *, 0xC) = (s32) arg0->unk_1000;
    M2C_FIELD(arg0->unk_1054, s16 *, 6)   = 0x600;
    M2C_FIELD(arg0->unk_1054, s8 *, 8)    = 1;
}
