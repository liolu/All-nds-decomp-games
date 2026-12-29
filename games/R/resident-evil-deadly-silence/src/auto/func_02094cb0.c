#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x705];
    u8 unk_705;
} Unk2;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

s32 func_02094cb0(s32 arg0) {
    if ((((Obj *) &data_0213ad48)->unk_04 != 0) && (((u32) (((Unk1 *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 0) &&
        ((s32) ((u8 *) &data_0213bd00)[arg0] >= (s32) (((Unk2 *) &data_0213caa0)->unk_705 - 1))) {
        return 1;
    }
    return 0;
}
