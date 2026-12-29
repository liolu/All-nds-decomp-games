/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd4];
    s32 unk_fd4;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xd8];
    s32 unk_17c;
    u8 unk_180[0x10];
    s16 unk_190;
} Obj;

M2C_UNK func_020559cc(void *, u8);                  /* extern */

void func_020206a4(Obj *arg0) {
    if (((s32) arg0->unk_17c <= 0x1194) || (((Unk1 *) &data_02143cc0)->unk_fd4 == 0x140301)) {
        arg0->unk_92 = (u8) (arg0->unk_92 + 1);
        func_020559cc(arg0, (u8) (arg0->unk_a1 + 1));
        arg0->unk_a2  = 0;
        arg0->unk_a3  = 0;
        arg0->unk_98  = 0xF;
        arg0->unk_190 = 0;
    }
}
