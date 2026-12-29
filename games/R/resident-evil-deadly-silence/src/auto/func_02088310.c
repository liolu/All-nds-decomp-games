#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    void *unk_64;
} Obj;

void func_020abd48(M2C_UNK, M2C_UNK);

void func_02088310(void) {
    func_020abd48((s32) M2C_FIELD(((Obj *) &data_021375ac)->unk_64, u8 *, 9), (s32) (((Obj *) &data_021375ac)->unk_64 + 0x30));
}
