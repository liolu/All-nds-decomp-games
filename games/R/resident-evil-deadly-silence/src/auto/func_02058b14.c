/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Obj;

s32 func_02058b14(Obj *arg0) {
    M2C_FIELD(arg0->unk_04, s16 *, 0x42) = (s16) M2C_FIELD(arg0->unk_08, s16 *, 2);
    M2C_FIELD(arg0->unk_04, s16 *, 0x44) = (s16) M2C_FIELD(arg0->unk_08, s16 *, 4);
    M2C_FIELD(arg0->unk_04, s16 *, 0x46) = (s16) M2C_FIELD(arg0->unk_08, s16 *, 6);
    return 8;
}
