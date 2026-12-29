/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Obj;

s32 func_02058bbc(Obj *arg0) {
    M2C_FIELD(arg0->unk_04, s16 *, 0x48) = (s16) M2C_FIELD(arg0->unk_08, s8 *, 1);
    M2C_FIELD(arg0->unk_04, s16 *, 0x4A) = (s16) M2C_FIELD(arg0->unk_08, s8 *, 2);
    M2C_FIELD(arg0->unk_04, s16 *, 0x4C) = (s16) M2C_FIELD(arg0->unk_08, s8 *, 3);
    return 4;
}
