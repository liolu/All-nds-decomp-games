/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    s8 unk_1e;
} Unk5;

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0xd0];
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
    u8 unk_16c[0xa];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x6];
    s16 unk_180;
    u8 unk_182[0x4];
    u16 unk_186;
    s8 unk_188;
    u8 unk_189[0x4];
    u8 unk_18d;
    u8 unk_18e[0xc];
    s8 unk_19a;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_020d9650();
void func_01ffd338();
s32 func_01ffd2c4();
s32 func_020ad804();                                /* extern */

void func_0201c9c8(Unk1 *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    u8 temp_r0_2;
    Unk5 *temp_r2_3;
    Unk2 *temp_r3;

    ((Obj *) &data_027e0054)->unk_00 = (s32) arg0->unk_176;
    ((Obj *) &data_027e0054)->unk_08 = (s32) arg0->unk_178;
    ((Obj *) &data_027e0054)->unk_04 = 0;
    data_027e0024                    = 6;
    data_027e0008                    = (s32) arg0->unk_92;
    if (arg0->unk_180 == 0) {
        temp_r0       = func_020d9650();
        data_027e0014 = temp_r0;
        if ((temp_r0 >> 1) == 0) {
            temp_r3         = (Unk2 *) ((s32) arg0 + 0x17C);
            temp_r3->unk_04 = (s16) (temp_r3->unk_04 & 0xFFFE);
            temp_r3->unk_04 = (s16) (temp_r3->unk_04 | (data_027e0014 & 1));
        }
    }
    if (arg0->unk_188 & 0x80) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 1;
        arg0->unk_92 = 7U;
        arg0->unk_93 = 0;
        return;
    }
    temp_r0_2 = arg0->unk_92;
    if ((temp_r0_2 != 0) && (temp_r0_2 != 1)) {
        data_027e0024 = 7;
        if (((((Unk3 *) &data_0213ad48)->unk_04 != 0) && (arg0->unk_169 & 1)) || (arg0->unk_16b == 2)) {
            temp_r2 = (s32) arg0 + 0x17C;
            func_01ffd338((s32) arg0->unk_186, temp_r2 + 1, temp_r2 + 9, (s32) (s16) (arg0->unk_18d * 2), 0x3C);
        } else {
            temp_r2_2 = (s32) arg0 + 0x17C;
            func_01ffd338((s32) arg0->unk_186, temp_r2_2 + 1, temp_r2_2 + 9, (s32) arg0->unk_18d, 0x3C);
        }
    }
    if (((s32) data_027e0018 < 0xBB8) && (func_01ffd2c4(&data_02144c34, 0x400) != 0)) {
        arg0->unk_91 = 1;
        arg0->unk_92 = 3U;
        arg0->unk_93 = 0;
        return;
    }
    if ((arg0->unk_180 != 0) && (func_020ad804() != 0)) {
        if (data_027e0008 != 2) {
            arg0->unk_93 = 0;
            arg0->unk_98 = 3;
        }
        arg0->unk_92 = 2U;
        arg0->unk_91 = 0;
    }
    if (((Unk4 *) &data_02143cc0)->unk_fda & 0x80) {
        temp_r2_3         = (Unk5 *) ((s32) arg0 + 0x17C);
        temp_r2_3->unk_1e = (s8) (temp_r2_3->unk_1e - 1);
        if (arg0->unk_19a == 0) {
            if (data_027e0014 & 1) {
                if (data_027e0010 != 2) {
                    arg0->unk_93 = 0;
                    arg0->unk_98 = 3;
                }
                arg0->unk_92 = 2U;
                arg0->unk_91 = 0;
            }
            if (((s32) data_027e0018 < 0x4B0) && (func_01ffd2c4(&data_02144c34, 0x2C8) == 0)) {
                arg0->unk_91 = 1;
                arg0->unk_92 = 4U;
                arg0->unk_93 = 0;
            }
        }
    }
}
