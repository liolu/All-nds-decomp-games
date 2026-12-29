/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92;
    u8 unk_93[0x15];
    s16 unk_a8;
    u8 unk_aa[0xd8];
    s16 unk_182;
    u8 unk_184[0x4];
    u16 unk_188;
    u8 unk_18a[0x2];
    s16 unk_18c;
    s16 unk_18e;
    s16 unk_190;
    u8 unk_192[0x4];
    u16 unk_196;
    u16 unk_198;
} Obj;

void func_0201ece0();
void func_0201ea18();
void func_02020bcc(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r2;

    temp_r0 = arg0->unk_a8;
    if ((s32) temp_r0 > 0) {
        arg0->unk_a8 = (s16) (temp_r0 - 1);
        goto block_10;
    }
    if (!(arg0->unk_188 & 0x11)) {
        arg0->unk_91  = 0;
        arg0->unk_0a  = 4;
        arg0->unk_198 = (u16) (arg0->unk_198 & ~0x80);
        if (!(arg0->unk_196 & 1)) {
            arg0->unk_190 = 0x28;
        }
        goto block_9;
    }
    temp_r2       = arg0->unk_18c;
    arg0->unk_18c = (s16) (temp_r2 + 1);
    if (((s32) temp_r2 >= 8) && (arg0->unk_18e == 0)) {
        arg0->unk_92  = (u8) (arg0->unk_92 + 1);
        arg0->unk_182 = (s16) (0 - arg0->unk_182);
        arg0->unk_18c = 0;
        return;
    }
block_9:
    func_0201ece0(arg0);
block_10:
    func_0201ea18(arg0, (s32) arg0->unk_182);
}
