/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x86];
    u8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

extern void (*data_0211cad4[])(void *);

void func_02040ab8(Obj *arg0) {
    if (arg0->unk_91 == 0) {
        arg0->unk_91 = 1U;
        arg0->unk_92 = 0;
        arg0->unk_93 = 0;
    }
    data_0211cad4[arg0->unk_0a & 1](arg0);
}
