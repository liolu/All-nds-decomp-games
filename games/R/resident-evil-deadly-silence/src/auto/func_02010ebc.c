/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    void *unk_24;
} Obj;

s32 func_020703b8(s32);                             /* extern */
M2C_UNK func_020761b8(s32);                         /* extern */
M2C_UNK func_020f4658(void *, void *);              /* extern */
M2C_UNK func_020f83a8(void *, s32);                 /* extern */
M2C_UNK func_020f86e8(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_020f8798(s32);                           /* extern */

void func_02010ebc(s32 arg0, Obj *arg1) {
    s32 temp_r0;
    Unk1 *temp_r0_2;
    void *temp_r4;

    temp_r0      = func_020703b8(arg0);
    arg1->unk_20 = temp_r0;
    func_020761b8(temp_r0);
    temp_r0_2    = (Unk1 *) func_020f8798(temp_r0);
    temp_r4      = (u8 *) temp_r0_2 + M2C_FIELD(((u8 *) temp_r0_2 + temp_r0_2->unk_0e), s32 *, 0xC);
    arg1->unk_24 = temp_r4;
    func_020f4658((u8 *) arg1 + 0x28, temp_r4);
    func_020f83a8(temp_r4, 0x7FFF);
    func_020f86e8(temp_r4, 1, 0x400);
}
