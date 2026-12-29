/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

extern M2C_UNK data_0213bdcc;

s32 func_020b4c68(void) {
    Obj *temp_r2;

    temp_r2       = (Obj *) ((void *) data_0213daa8);
    data_0213daa8 = (s32) ((u8 *) temp_r2 + 2);
    if (temp_r2->unk_01 == 0) {
        ((Unk1 *) &data_0213bdcc)->unk_44 = (s32) (((Unk1 *) &data_0213bdcc)->unk_44 & ~0x100000);
    } else {
        ((Unk1 *) &data_0213bdcc)->unk_44 = (s32) (((Unk1 *) &data_0213bdcc)->unk_44 | 0x100000);
    }
    return 1;
}
