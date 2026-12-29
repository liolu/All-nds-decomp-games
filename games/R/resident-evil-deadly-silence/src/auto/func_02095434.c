#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

u8 func_02095434(void) {
    if (((Obj *) &data_0213ad48)->unk_04 == 0) {
        return 1U;
    }
    return (u8) ((u32) (((Unk1 *) &data_0213bb18)->unk_1fc << 0x14) >> 0x1E);
}
