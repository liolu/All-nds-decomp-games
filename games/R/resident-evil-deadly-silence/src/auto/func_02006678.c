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

void func_02006678(s32 arg0) {
    Unk1 *temp_r0;

    temp_r0 = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    func_0200d1f4((s32) temp_r0, arg0, M2C_FIELD(temp_r0->unk_88, s32 *, 0x24));
}
