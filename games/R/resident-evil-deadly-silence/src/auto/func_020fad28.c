/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Obj;

void func_020fad28(s32 arg0, Obj *arg1, s32 arg2) {
    u32 temp_r2;
    Unk1 *temp_lr;

    temp_lr           = (Unk1 *) (arg1->unk_08);
    temp_r2           = (((s32) arg1->unk_00 >> 0xC) * temp_lr->unk_06) + arg2;
    *(M2C_UNK *) arg0 = (s32) (M2C_FIELD(((u8 *) temp_lr + ((temp_r2 >> 5) * 4)), s32 *, 0xC) & (1 << (temp_r2 & 0x1F)));
}
