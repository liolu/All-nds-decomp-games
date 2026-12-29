/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x6];
    s8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97[0xa];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Obj;

s32 func_0201893c(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */
extern u16 data_0213ad98;

void func_020194dc(Obj *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_93 = (u8) (temp_r0 + 1);
            arg0->unk_a2 = 0;
            arg0->unk_a3 = 0;
            arg0->unk_a1 = 0xD;
            func_0205597c(0xF);
            arg0->unk_a2                           = 0x19;
            *M2C_FIELD(arg0->unk_00, s32 **, 0x10) = 0x19000;
        /* fallthrough */
        case 1:
            if (func_0201893c(arg0, 0, 0x400) != 0) {
                arg0->unk_90 = 1;
                arg0->unk_91 = 1;
                arg0->unk_92 = 3;
                arg0->unk_93 = 0U;
                arg0->unk_0a = 0;
                if (data_0213ad98 == 0x504) {
                    arg0->unk_0a = 4;
                }
                arg0->unk_96 = 0;
            }
            return;
    }
}
