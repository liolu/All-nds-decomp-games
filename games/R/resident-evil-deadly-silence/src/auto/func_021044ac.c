#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
    void *unk_80;
} Obj;

void func_021044ac(Obj *arg0, Unk2 *arg1) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_80);
    if (temp_r2 == NULL) {
        arg0->unk_7c = (s32) arg1;
    } else {
        temp_r2->unk_10 = (s32) arg1;
    }
    arg1->unk_0c = temp_r2;
    arg1->unk_10 = 0;
    arg0->unk_80 = (void *) (s32) arg1;
}
