/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s8 unk_0a;
} Obj;

void func_020d95b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020aec28(void) {
    ((Obj *) &data_0213aaf0)->unk_08 = 0x7FFF;
    ((Obj *) &data_0213aaf0)->unk_0a = 0;
    func_020d95b4((s32) &data_02144c04, 0x1F, 0x1F, 0x1F);
}
