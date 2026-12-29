#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Unk3;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x7c];
    void *unk_7c;
    void *unk_80;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
    void *unk_10;
} Obj;

void func_02104488(Unk1 *arg0, Obj *arg1) {
    Unk3 *temp_r1;
    Unk2 *temp_r2;

    temp_r2 = (Unk2 *) (arg1->unk_10);
    temp_r1 = (Unk3 *) (arg1->unk_0c);
    if (temp_r2 == NULL) {
        arg0->unk_80 = temp_r1;
    } else {
        temp_r2->unk_0c = temp_r1;
    }
    if (temp_r1 == NULL) {
        arg0->unk_7c = temp_r2;
        return;
    }
    temp_r1->unk_10 = temp_r2;
}
