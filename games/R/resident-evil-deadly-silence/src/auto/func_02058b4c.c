/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Obj;

s32 func_02058b4c(Obj *arg0) {
    M2C_FIELD(arg0->unk_04, s32 *, 0x30) = (s32) M2C_FIELD(arg0->unk_08, s16 *, 2);
    M2C_FIELD(arg0->unk_04, s32 *, 0x34) = (s32) M2C_FIELD(arg0->unk_08, s16 *, 4);
    M2C_FIELD(arg0->unk_04, s32 *, 0x38) = (s32) M2C_FIELD(arg0->unk_08, s16 *, 6);
    return 8;
}
