/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x19];
    u8 unk_1e;
    u8 unk_1f[0x6d];
    void *unk_8c;
    void *unk_90;
    s32 unk_94;
    s32 unk_98;
} Obj;

void func_0201697c(Obj *arg0) {
    arg0->unk_90 = (void *) arg0->unk_8c;
    arg0->unk_90 = (void *) (arg0->unk_90 + (arg0->unk_04 * 4));
    arg0->unk_1e = (u8) M2C_FIELD(arg0->unk_90, u8 *, 1);
    arg0->unk_98 = (s32) (arg0->unk_94 + (M2C_FIELD(arg0->unk_90, u8 *, 0) * 4));
}
