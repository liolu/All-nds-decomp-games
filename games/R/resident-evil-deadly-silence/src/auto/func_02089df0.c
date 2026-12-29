/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[0xa];
    s8 unk_0e;
    u8 unk_0f;
    s8 unk_10;
    u8 unk_11[0x12];
    u8 unk_23;
    u8 unk_24[0x3e];
    s8 unk_62;
    u8 unk_63;
    void *unk_64;
} Obj;

s32 func_02089df0(void) {
    if (((Obj *) &data_021375ac)->unk_62 != 0) {
        return 0;
    }
    if (((Obj *) &data_021375ac)->unk_01 == 0) {
        return 0;
    }
    if (((Obj *) &data_021375ac)->unk_23 == 0) {
        return 0;
    }
    if (((Obj *) &data_021375ac)->unk_03 != 0) {
        return 0;
    }
    if (((Obj *) &data_021375ac)->unk_10 != 0) {
        return 0;
    }
    if (((Obj *) &data_021375ac)->unk_0e != 0) {
        return 0;
    }
    if (M2C_FIELD(((Obj *) &data_021375ac)->unk_64, u8 *, 0x179) == 0) {
        return 0;
    }
    if (((Unk1 *) &data_0213ad30)->unk_02 & ~8) {
        return 0;
    }
    if (((Unk1 *) &data_0213ad30)->unk_02 & 8) {
        return 1;
    }
    return 0;
}
