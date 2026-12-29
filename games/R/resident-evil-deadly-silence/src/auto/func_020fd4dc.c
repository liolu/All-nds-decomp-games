/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    u8 unk_1c[0x8];
    s32 unk_24;
    u8 unk_28[0x1c];
    s32 unk_44;
    s32 unk_48;
} Obj;

void func_020f28c8(M2C_UNK, M2C_UNK);
void func_020fce8c(M2C_UNK);
void func_020fcf04(M2C_UNK);

void func_020fd4dc(Obj *arg0) {
    if (data_02157c20 == 0) {
        func_020f28c8((s32) &data_02157c24, 0);
        data_02157c20 = 1;
    }
    M2C_FIELD((s32) arg0, void (**)(s32), 8)    = func_020fcf04;
    arg0->unk_0c                                = (s32) arg0;
    M2C_FIELD((s32) arg0, void (**)(s32), 0x14) = func_020fce8c;
    arg0->unk_18                                = (s32) arg0;
    arg0->unk_44                                = 0;
    arg0->unk_48                                = 0;
    arg0->unk_24                                = (s32) (arg0->unk_24 & ~1);
    arg0->unk_24                                = (s32) (arg0->unk_24 & ~2);
}
