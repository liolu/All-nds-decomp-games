#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk3;

typedef struct {
    void *unk_00;
    void *unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
    void *unk_0c;
} Obj;

s32 func_020f31b0(Unk2 *arg0, Obj *arg1) {
    Unk3 *temp_r1;
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg1->unk_08);
    temp_r1 = (Unk3 *) (arg1->unk_0c);
    if (temp_r2 != NULL) {
        temp_r2->unk_0c = temp_r1;
    } else {
        arg0->unk_00 = temp_r1;
    }
    if (temp_r1 != NULL) {
        temp_r1->unk_08 = temp_r2;
    } else {
        arg0->unk_04 = temp_r2;
    }
    return (s32) temp_r2;
}
