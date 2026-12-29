/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
    u8 unk_50[0x228];
    u8 unk_278;
    u8 unk_279;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

void func_020ba00c(void) {
    if (((Obj *) &data_0213ad98)->unk_05 & 0x80) {
        return;
    }
    if (((Unk1 *) &data_0213b890)->unk_278 == 2) {
        ((Unk1 *) &data_0213b890)->unk_279 = (u8) (((Unk1 *) &data_0213b890)->unk_279 | 0x40);
    }
    ((Unk1 *) &data_0213b890)->unk_279                        = (u8) (((Unk1 *) &data_0213b890)->unk_279 | 2);
    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s32 *, 0x10) = 0;
    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0xC)  = 0;
}
