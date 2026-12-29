/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
} Unk4;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x89];
    s16 unk_94;
} Unk3;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x8b];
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
    s16 unk_a8;
} Obj;

void func_020ac214();
s32 func_020d98fc();
void func_020adad0();
s32 func_020a67c0();
void *func_02053c74();                        /* extern */
void *func_02053d1c();                              /* extern */
s32 func_020ad9a8();                                /* extern */
M2C_UNK func_020adce4();   /* extern */
M2C_UNK func_020adcf8();            /* extern */

void func_020a690c(Obj *arg0) {
    Unk3 *var_r6;
    s32 var_r5;
    s32 temp_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r0_2;

    if ((u32) arg0->unk_93 < 2U) {
        if ((((Unk1 *) &data_0213ad98)->unk_20 & 0x83C) == 0x810) {
            arg0->unk_91 = 2;
            arg0->unk_92 = 8;
            arg0->unk_93 = 3U;
        }
        if (!(((Unk1 *) &data_0213ad98)->unk_20 & 0x10)) {
            arg0->unk_93 = 2U;
        }
    }
    temp_r0 = arg0->unk_93;
    switch (temp_r0) {
        case 0:
            arg0->unk_a3 = 0;
            arg0->unk_93 = 1U;
            arg0->unk_98 = 3;
            arg0->unk_96 = 0;
            arg0->unk_a8 = 0;
            if (((Unk2 *) &data_0213bdcc)->unk_48 & 1) {
                func_020ac214(0);
            }
        /* fallthrough */
        case 1:
            var_r5    = 0;
            temp_r0_2 = func_02053d1c();
            if (temp_r0_2 != 0) {
                var_r6 = (Unk3 *) temp_r0_2;
                do {
                    if (!(var_r6->unk_08 & 1)) {
                        var_r6 = (Unk3 *) func_02053c74(var_r6);
                    } else if (((s32) var_r6->unk_94 < 0) || (var_r6->unk_0a & 0x80)) {
                        var_r6 = (Unk3 *) func_02053c74(var_r6);
                    } else {
                        var_r5 |= func_020d98fc(0x200, 0x1F40, (u8 *) var_r6 + 0x30);
                        var_r6 = (Unk3 *) func_02053c74(var_r6);
                    }
                } while (var_r6 != temp_r0_2);
            }
            if (var_r5 == 0) {
                if (arg0->unk_04 != *(u16 *) ((s8 *) &data_021221a0 + ((func_020ad9a8() + 6) * 2))) {
                    arg0->unk_a3 = 0;
                    arg0->unk_98 = 3;
                    arg0->unk_a1 = 3;
                    func_020adad0(0x8003);
                }
                if ((arg0->unk_a8 == 0) &&
                    ((temp_r0_3 = ((Unk4 *) data_027e000c)->unk_a2, (temp_r0_3 == 8)) || (temp_r0_3 == 0x16))) {
                    func_020ac214(0);
                }
                arg0->unk_a6 = 0x3C;
            } else {
                if (arg0->unk_04 != *(u16 *) ((s8 *) &data_021221a0 + ((func_020ad9a8() + 8) * 2))) {
                    arg0->unk_a3 = 0;
                    arg0->unk_98 = 3;
                    arg0->unk_a1 = 2;
                    func_020adad0(0x8004);
                }
                if ((arg0->unk_a8 == 0) &&
                    ((temp_r0_4 = ((Unk4 *) data_027e000c)->unk_a2, (temp_r0_4 == 7)) || (temp_r0_4 == 0x1B))) {
                    func_020ac214(0);
                }
                arg0->unk_a6 = 0x3C;
            }
            if (((Unk2 *) &data_0213bdcc)->unk_48 & 1) {
                temp_r1      = arg0->unk_a8;
                arg0->unk_a8 = (s16) (temp_r1 - 1);
                if (temp_r1 == 0) {
                    func_020adce4(1, 0x400, 5);
                    arg0->unk_a8 = 1;
                    return;
                }
                return;
            }
            func_020adce4(1, 0x400, 5);
            arg0->unk_a8 = 0;
            return;
        case 2:
            arg0->unk_92 = 0;
            arg0->unk_93 = 0U;
            func_020ac214(0);
            return;
        case 3:
            arg0->unk_93 = 4U;
            arg0->unk_98 = 3;
            arg0->unk_a6 = 1;
            func_020adad0(0x8006);
        /* fallthrough */
        case 4:
            if (func_020a67c0((s32) arg0) != 0) {
                arg0->unk_91 = 0;
                arg0->unk_92 = 0;
                arg0->unk_93 = 0U;
                arg0->unk_a6 = 0;
                arg0->unk_a1 = 0;
                func_020adad0(0x8000);
                func_020adcf8(0, 0x400);
            }
            break;
    }
}
