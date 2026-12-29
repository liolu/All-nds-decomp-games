/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x188];
    s32 unk_188;
    s8 unk_18c;
    u8 unk_18d;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s32 unk_90;
    u8 unk_94[0x8];
    void *unk_9c;
} Obj;

M2C_UNK func_0204b58c(void *);                      /* extern */

void func_0204e3f8(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_9c);
    if (temp_r2->unk_18c != 0) {
        arg0->unk_90 = (s32) temp_r2->unk_188;
        return;
    }
    if (temp_r2->unk_18d != 0) {
        arg0->unk_90 = (s32) temp_r2->unk_188;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x91) == 0) {
        M2C_FIELD(arg0, u8 *, 0x90) = 2;
        M2C_FIELD(arg0, u8 *, 0x91) = 1U;
        M2C_FIELD(arg0, s8 *, 0x92) = 0;
        M2C_FIELD(arg0, s8 *, 0x93) = 0;
    }
    func_0204b58c(arg0);
}
