/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Obj;

s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */

void func_02029ebc(Obj *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 2:
            arg0->unk_91 = 0;
            arg0->unk_92 = 0;
            arg0->unk_93 = 0U;
            return;
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_a2 = 0;
            arg0->unk_a3 = 0;
            arg0->unk_a0 = 0;
            arg0->unk_98 = 3;
        /* fallthrough */
        case 1:
            arg0->unk_93 = (u8) (arg0->unk_93 + func_02075738(1, 0x400));
            return;
    }
}
