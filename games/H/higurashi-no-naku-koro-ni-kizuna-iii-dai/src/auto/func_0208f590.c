#include "m2c.h"

s32 func_02006618();

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u8 pad_08[4];
    u32 unk_0C;
    u32 unk_10;
    u8 pad_14[4];
    u32 unk_18;
    u8 pad_1C[0x220];
    u8 unk_23C_pad[4];
    u8 pad_240[0x10];
    s8 unk_250;
    s8 unk_251;
    s8 unk_252;
    s8 unk_253;
    s8 unk_254;
    s8 unk_255;
    u8 unk_256;
    u8 pad_257[5];
} Blk;

extern Blk data_02106340[];

void func_0208f590(void) {
    Blk *p;
    s32 i;

    p = data_02106340;
    func_02006618(p, 0, 0x970);
    i = 0;
    goto check;
body:
    p->unk_256              = 0xFF;
    p->unk_251              = -1;
    p->unk_252              = -1;
    p->unk_254              = -1;
    p->unk_255              = -1;
    p->unk_250              = -1;
    p->unk_253              = -1;
    *(u32 *) p->unk_23C_pad = (*(u32 *) p->unk_23C_pad & ~0xF80) | 0xF80;
    i++;
    p->unk_00 = 0;
    p->unk_04 = 0;
    p->unk_0C = 0;
    p->unk_10 = 0;
    p->unk_18 = 0;
    p++;
check:
    if (i < 4) {
        goto body;
    }
}
