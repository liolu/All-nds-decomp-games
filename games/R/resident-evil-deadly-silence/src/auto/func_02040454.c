/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x89];
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

M2C_UNK func_020555b4(void *);                      /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020914e4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020b8110(M2C_UNK, M2C_UNK);            /* extern */

void func_02040454(Obj *arg0) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = arg0->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (arg0->unk_a2 == 0) {
                func_020b8110(0x73, 0);
            }
            arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
            if (((s32) arg0->unk_a8 < 0) && (arg0->unk_a2 == 8)) {
                arg0->unk_93 = (u8) (arg0->unk_93 + 1);
                func_020559cc(arg0, 5);
                arg0->unk_a2 = 0U;
                arg0->unk_a3 = 0;
                arg0->unk_98 = 3;
                arg0->unk_a8 = 0x46;
            }
            break;
        case 1:
            arg0->unk_92 = (u8) (arg0->unk_92 + 1);
            arg0->unk_93 = 0U;
            func_020559cc(arg0, 5);
            arg0->unk_a2 = 0U;
            arg0->unk_a3 = 0;
            arg0->unk_98 = 3;
            func_020555b4(arg0);
            func_020914e4((u8 *) arg0 + 0x54, -0x64, -0x64);
            func_020b8110(0x74, 0);
            arg0->unk_08 = (u8) (arg0->unk_08 | 2);
            arg0->unk_a8 = 0x5A;
            break;
    }
    func_02075738(1, 0x400);
    temp_r0 = arg0->unk_a2;
    if ((temp_r0 == 0xA) || (temp_r0 == 0x11)) {
        func_020b8110(0x73, 0);
    }
}
