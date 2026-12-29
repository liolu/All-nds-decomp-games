#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0xfd6];
    u8 unk_fd6;
} Obj;

void func_020424bc(Unk1 *arg0) {
    if (((s32) data_027e0018 >= 0x1770) && (((Obj *) &data_02143cc0)->unk_fd6 == 0xD)) {
        return;
    }
    arg0->unk_93 = (u8) (arg0->unk_93 - 1);
    arg0->unk_a6 = 0x64;
}
