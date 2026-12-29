/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x97];
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[0xf0];
    u8 unk_194;
    u8 unk_195[0x3];
    u16 unk_198;
} Obj;

typedef void (*Handler)(void *);
extern Handler data_0211c358[];
void func_02021cdc(void *, s32);

void func_02021d04(Obj *arg0) {
    s32 temp_r1;
    u8 temp_r2;

    arg0->unk_194 = 0;
    arg0->unk_a3  = 0;
    temp_r1       = arg0->unk_198 & 0x80;
    if (temp_r1 != 0) {
        arg0->unk_a2 = 0;
    }
    temp_r2 = arg0->unk_0a;
    if (temp_r2 == 0x80) {
        func_02021cdc(arg0, temp_r1);
        return;
    }
    data_0211c358[temp_r2](arg0);
}
