#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u8 unk_3c[0x57];
    s8 unk_93;
} Obj;

void func_0208256c(s32 arg0) {
    Unk1 *temp_r1;
    Obj *temp_r2;

    temp_r2 = (Obj *) (*(M2C_UNK *) arg0);
    if ((s32) temp_r2->unk_38 > 0) {
        temp_r2->unk_93 = 0;
    } else {
        M2C_FIELD(temp_r2, volatile s8 *, 0x93) = 1;
    }
    temp_r1         = (Unk1 *) (*(M2C_UNK *) arg0);
    temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
}
