/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0xfda];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

M2C_UNK func_020b5080(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_02058f0c(Obj *arg0) {
    void *temp_r2;

    temp_r2 = arg0->unk_04;
    if (&data_02144c04 == temp_r2) {
        ((Unk1 *) &data_02143cc0)->unk_fda = 0;
        func_020b5080(1, 0, 0, 0);
    } else {
        ((Unk2 *) temp_r2)->unk_90          = 1;
        M2C_FIELD(arg0->unk_04, s8 *, 0x91) = 0;
        M2C_FIELD(arg0->unk_04, s8 *, 0x92) = 0;
        M2C_FIELD(arg0->unk_04, s8 *, 0x93) = 0;
        M2C_FIELD(arg0->unk_04, s8 *, 0x96) = 0;
    }
    return 1;
}
