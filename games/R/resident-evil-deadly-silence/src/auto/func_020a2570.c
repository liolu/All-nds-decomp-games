#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Obj;

s32 func_020a2570(Unk1 *arg0) {
    ((Obj *) &data_02144cc0)->unk_dc = arg0;
    if (arg0->unk_02 != 0) {
        return 1;
    }
    ((Unk2 *) &data_0213bdcc)->unk_44 = (s32) (((Unk2 *) &data_0213bdcc)->unk_44 | 0x100);
    return 0;
}
