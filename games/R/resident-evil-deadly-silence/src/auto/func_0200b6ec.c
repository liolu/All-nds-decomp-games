/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    void *unk_1414;
} Obj;

M2C_UNK func_0200d1f4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200e0b0(void);

void func_0200b6ec(s32 arg0) {
    s32 *temp_r0_2;
    Unk1 *temp_r0;

    temp_r0   = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    temp_r0_2 = (s32 *) func_0200d1f4((s32) temp_r0, arg0, M2C_FIELD(temp_r0->unk_88, s32 *, 0x14));
    if (M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) + ((u32) (*temp_r0_2 << 8) >> 4)), s32 *, 0x14) !=
        0) {
        func_0200e0b0();
    }
    M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) + ((u32) (*temp_r0_2 << 8) >> 4)), s32 *, 0x14) = 0;
}
