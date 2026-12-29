#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x53c];
    u8 *unk_53c;
} Obj;

s32 func_020a2bdc(Unk1 *arg0) {
    u8 temp_r2;

    temp_r2 = *((Obj *) &data_02147cc0)->unk_53c;
    if ((temp_r2 != 0) && (temp_r2 == M2C_FIELD(arg0->unk_08, u8 *, 8))) {
        return 0;
    }
    ((Unk2 *) &data_02144cc0)->unk_dc = arg0;
    return 0;
}
