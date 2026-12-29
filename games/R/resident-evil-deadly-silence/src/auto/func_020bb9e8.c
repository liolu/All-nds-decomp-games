/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x188];
    void *unk_188;
} Obj;

M2C_UNK func_020a0100(M2C_UNK);
void func_020a04c8(M2C_UNK, M2C_UNK);

void func_020bb9e8(void) {
    Unk1 *temp_r4;

    func_020a04c8((s32) (data_027e000c + 0x188), 0x73);
    temp_r4         = (Unk1 *) (((Obj *) data_027e000c)->unk_188);
    temp_r4->unk_14 = func_020a0100(1);
}
