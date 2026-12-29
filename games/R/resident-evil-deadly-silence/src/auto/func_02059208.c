#include "m2c.h"

typedef struct {
    u8 unk_00[0xbc];
    u8 unk_bc;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

s32 func_02059208(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2         = (Unk1 *) (arg0->unk_04);
    temp_r2->unk_bc = (u8) (temp_r2->unk_bc & 0xEF);
    return 1;
}
