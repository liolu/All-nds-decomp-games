/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

M2C_UNK func_020adad0(s32);                         /* extern */
s32 func_020adcf8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020b8210(M2C_UNK, M2C_UNK, void *, M2C_UNK); /* extern */

void func_020a99ac(Obj *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            arg0->unk_a3 = 0;
            arg0->unk_93 = 1U;
            arg0->unk_98 = 3;
            arg0->unk_a6 = 0;
            func_020b8210(3, 0, (u8 *) arg0 + 0x30, 0);
            arg0->unk_a1 = 1;
            func_020adad0(0x8061);
        /* fallthrough */
        case 1:
            if (func_020adcf8(0, 0x400) != 0) {
                arg0->unk_90 = 1;
                arg0->unk_91 = 0;
                arg0->unk_92 = 0;
                arg0->unk_93 = 0U;
                arg0->unk_96 = 0;
            }
            return;
    }
}
