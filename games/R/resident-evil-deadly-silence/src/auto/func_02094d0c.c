#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x702];
    s8 unk_702;
} Unk2;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x37];
    u8 unk_237;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_02094d0c(u8 arg0) {
    if (((Obj *) &data_0213ad48)->unk_04 == 0) {
        return;
    }
    if (((u32) (((Unk1 *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) != 0) {
        return;
    }
    ((u8 *) &data_0213bd00)[arg0] = ((u8 *) &data_0213bd00)[arg0] + 1;
    if (((Unk1 *) &data_0213bb18)->unk_237 == 0xFF) {
        ((Unk1 *) &data_0213bb18)->unk_237 = arg0;
        return;
    }
    ((Unk2 *) &data_0213caa0)->unk_702 = 1;
}
