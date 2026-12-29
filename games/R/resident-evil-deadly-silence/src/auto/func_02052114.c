/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x140];
    s32 unk_17c;
    u8 unk_180[0x4];
    s32 unk_184;
    s32 unk_188;
    u8 unk_18c[0x4];
    s32 unk_190;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

void func_02052114(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    ((Obj *) data_027e000c)->unk_17c = _s32_div_f((arg2 - arg0) << 0x10, (s32) arg4);
    ((Obj *) data_027e000c)->unk_184 = _s32_div_f((arg3 - arg1) << 0x10, (s32) arg4);
    ((Obj *) data_027e000c)->unk_188 = (s32) (((Obj *) data_027e000c)->unk_30 << 0x10);
    ((Obj *) data_027e000c)->unk_190 = (s32) (((Obj *) data_027e000c)->unk_38 << 0x10);
}
