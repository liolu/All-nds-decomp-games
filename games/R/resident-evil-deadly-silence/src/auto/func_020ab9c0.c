/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4c];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x3];
    s32 unk_9c;
    u8 unk_a0;
    s8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0xc3];
    u8 unk_16b;
    u8 unk_16c[0x4];
    u16 unk_170;
} Obj;

void func_020adad0();
s32 func_020a5bd8();
s32 func_01ffd2c4();
s32 func_01ffd214();
s32 func_020a9b08();        /* extern */
M2C_UNK func_020ac214();                     /* extern */
s32 func_020ad9a8();                             /* extern */

void func_020ab9c0(Obj *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_5;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 2:
            arg0->unk_92 = 0x13;
            arg0->unk_93 = 0U;
            return;
        case 0:
            arg0->unk_93  = 1U;
            arg0->unk_98  = 3;
            arg0->unk_96  = 0;
            arg0->unk_a6  = 1;
            arg0->unk_16b = 0U;
            arg0->unk_a2  = 0U;
            arg0->unk_a1  = 5;
            temp_r1       = arg0->unk_0a * 2;
            func_020adad0((s32) * (u16 *) ((s8 *) &data_02121f7c + temp_r1), temp_r1, arg2);
            if (((Unk1 *) &data_0213bdcc)->unk_48 & 1) {
                func_020ac214(0);
            }
            arg0->unk_170 = (u16) func_020a5bd8(0);
            arg0->unk_170 = (u16) (arg0->unk_170 | 2);
        /* fallthrough */
        case 1:
            if (!(((Unk2 *) &data_0213ad98)->unk_20 & 0x40) && ((u32) arg0->unk_a2 >= 0xAU) &&
                ((temp_r0_2 = ((Unk3 *) data_027e000c)->unk_0a, (temp_r0_2 == 2)) || ((u32) (u8) (temp_r0_2 + 0xFC) <= 1U))) {
                arg0->unk_92 = 0x17;
                arg0->unk_93 = 0U;
                return;
            }
            if (((Unk2 *) &data_0213ad98)->unk_20 & 0x80) {
                arg0->unk_170 = 0U;
            }
            if (arg0->unk_170 == 3) {
                if (func_01ffd2c4(arg0->unk_9c + 0x30, 0x200) == 0) {
                    data_027e0024 = (func_020ad9a8() << 5) + 0xC0;
                } else {
                    data_027e0024 = (func_020ad9a8() << 5) + 0xF0;
                }
                if ((func_020ad9a8() == 0) && (arg0->unk_0a == 2)) {
                    data_027e0024 += 0x20;
                }
                func_01ffd214(arg0->unk_9c + 0x30, (s32) (s16) (u16) data_027e0024);
            }
            if (func_020a9b08(arg0, 0, 0x400) != 0) {
                arg0->unk_93 = 2U;
            }
            temp_r0_3 = ((Unk2 *) &data_0213ad98)->unk_20 & 8;
            if (temp_r0_3 != 0) {
                arg0->unk_44 = (s16) (arg0->unk_44 + (0x48 - (func_020ad9a8(temp_r0_3) * 0x10)));
            }
            temp_r0_4 = ((Unk2 *) &data_0213ad98)->unk_20 & 0x20;
            if (temp_r0_4 != 0) {
                arg0->unk_44 = (s16) (arg0->unk_44 - (0x48 - (func_020ad9a8(temp_r0_4) * 0x10)));
            }
            if ((arg0->unk_0a != 0xA) &&
                (((func_020ad9a8() == 0) && ((u32) arg0->unk_a2 > 4U) &&
                  ((temp_r0_5 = arg0->unk_0a, (temp_r0_5 == 2)) || (temp_r0_5 == 3) || (temp_r0_5 == 4))) ||
                 ((u32) arg0->unk_a2 > 6U))) {
                if (((Unk2 *) &data_0213ad98)->unk_20 & 0x10) {
                    arg0->unk_16b = (u8) (arg0->unk_16b & 0x1F);
                    arg0->unk_08  = (u8) (arg0->unk_08 & 0x1F);
                    arg0->unk_16b = (u8) (arg0->unk_16b | 0x20);
                    arg0->unk_92  = 0x15;
                    arg0->unk_93  = 0U;
                    arg0->unk_a1  = 0xB;
                    temp_r1_2     = arg0->unk_0a * 2;
                    func_020adad0((s32) (u16) (*(u16 *) ((s8 *) &data_02121f7c + temp_r1_2) + 2), temp_r1_2, 0);
                    return;
                }
                if (((Unk2 *) &data_0213ad98)->unk_20 & 4) {
                    arg0->unk_16b = (u8) (arg0->unk_16b & 0x1F);
                    arg0->unk_08  = (u8) (arg0->unk_08 & 0x1F);
                    arg0->unk_16b = (u8) (arg0->unk_16b | 0x80);
                    arg0->unk_92  = 0x15;
                    arg0->unk_93  = 0U;
                    arg0->unk_a1  = 8;
                    temp_r1_3     = arg0->unk_0a * 2;
                    func_020adad0((s32) (u16) (*(u16 *) ((s8 *) &data_02121f7c + temp_r1_3) + 1), temp_r1_3, 0);
                }
            } else {
                return;
            }
            break;
    }
}
