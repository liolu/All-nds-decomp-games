/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2[0x4];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xda];
    s16 unk_184;
    s16 unk_186;
    u8 unk_188[0x4];
    s16 unk_18c;
    u8 unk_18e[0x4];
    s16 unk_192;
    u8 unk_194[0x2];
    s16 unk_196;
} Obj;

void func_020559cc(M2C_UNK, M2C_UNK);

void func_020219a0(Obj *arg0) {
    u8 temp_r0;
    u8 temp_r1;

    arg0->unk_a0 = 0;
    temp_r1      = arg0->unk_0a;
    switch (temp_r1) {                              /* irregular */
        case 5:
            temp_r0 = arg0->unk_a1;
            if (temp_r0 == 0x10) {
                arg0->unk_44 = (s16) (arg0->unk_44 - 0x20);
            } else if (temp_r0 == 0xF) {
                arg0->unk_44 = (s16) (arg0->unk_44 + 0x20);
            }
            func_020559cc((s32) arg0, 0x19);
            arg0->unk_a6  = 0x41;
            arg0->unk_184 = 0x12C;
            arg0->unk_186 = -0x28;
            break;
        case 6:
            arg0->unk_08  = (u8) (arg0->unk_08 | 6);
            arg0->unk_a6  = 0x41;
            arg0->unk_184 = 0x1E0;
            arg0->unk_186 = -0x28;
            func_020559cc((s32) arg0, 6);
            arg0->unk_196 = 5;
            arg0->unk_96  = 1;
            break;
        case 7:
            arg0->unk_08 = (u8) (arg0->unk_08 | 4);
            func_020559cc((s32) arg0, 7);
            arg0->unk_a0  = 0xA;
            arg0->unk_a6  = 0x104;
            arg0->unk_184 = 0x190;
            arg0->unk_186 = -0x28;
            arg0->unk_196 = 5;
            arg0->unk_96  = 1;
            break;
    }
    arg0->unk_91  = 3;
    arg0->unk_98  = 3;
    arg0->unk_a8  = 8;
    arg0->unk_18c = 0;
    arg0->unk_192 = 0;
}
