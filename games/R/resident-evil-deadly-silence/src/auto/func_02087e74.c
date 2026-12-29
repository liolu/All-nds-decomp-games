/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe5];
    u8 unk_e5;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
    u8 unk_0f[0x31];
    s32 unk_40;
    u8 unk_44[0x1e];
    s8 unk_62;
    u8 unk_63;
    void *unk_64;
} Obj;

extern M2C_UNK data_021375ac;
extern u16 data_0213ad30;
extern M2C_UNK data_0213ae4c;
extern M2C_UNK data_02144cc0;

s32 func_02087e74(void) {
    if (((Obj *) &data_021375ac)->unk_0e != 0) {
        return 4;
    }
    if ((((Obj *) &data_021375ac)->unk_62 != 0) &&
        (((s32) ((Obj *) &data_021375ac)->unk_40 <= 0) || (data_0213ad30 != 0) || (((Unk1 *) &data_0213ae4c)->unk_02 != 0))) {
        return 4;
    }
    if (M2C_FIELD(((Obj *) &data_021375ac)->unk_64, u8 *, 0x17A) != 0) {
        return 1;
    }
    if (((s32) M2C_FIELD(((Obj *) &data_021375ac)->unk_64, u8 *, 0x5B0) >=
         (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_021375ac)->unk_64, void **, 0x59C), u16 *, 6)) &&
        (((Unk2 *) &data_02144cc0)->unk_e5 == 0)) {
        return 2;
    }
    if (((u32) (M2C_FIELD(((Obj *) &data_021375ac)->unk_64, u8 *, 0x5B2) << 0x1F) >> 0x1F) != 0) {
        return 3;
    }
    return 0;
}
