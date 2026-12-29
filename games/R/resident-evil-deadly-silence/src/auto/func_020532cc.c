/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd6];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    s8 unk_fda;
} Unk3;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x2a];
    s32 unk_34;
    u8 unk_38[0xc];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0x8];
    s16 unk_9a;
    u8 unk_9c[0xa];
    s16 unk_a6;
    u8 unk_a8[0xd4];
    s16 unk_17c;
    u8 unk_17e[0x2];
    s16 unk_180;
} Obj;

M2C_UNK func_020182f0(M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_020532a8(void *);                      /* extern */
M2C_UNK func_020a2fbc(void *);                      /* extern */
M2C_UNK func_020abd88(M2C_UNK);                     /* extern */
M2C_UNK func_020ad70c(M2C_UNK);                     /* extern */
M2C_UNK func_020ad71c(u8, M2C_UNK);                 /* extern */
M2C_UNK func_020ad960();                            /* extern */
s32 func_020d9c80(s16, s16, M2C_UNK, s16);          /* extern */

void func_020532cc(Obj *arg0) {
    s32 temp_r5;

    if (func_020d9c80(arg0->unk_a6, arg0->unk_17c, -0x1E, arg0->unk_9a) != 0) {
        arg0->unk_91 = 2;
    }
    temp_r5 = arg0->unk_34;
    func_020a2fbc(arg0);
    func_020532a8(arg0);
    arg0->unk_34 = temp_r5;
    if (((s32) data_027e0018 < 0x320) && (arg0->unk_180 == 0)) {
        func_020abd88(0);
        arg0->unk_44                      = (s16) (arg0->unk_44 + 0x400);
        arg0->unk_a6                      = (s16) (arg0->unk_a6 - 0x3C);
        arg0->unk_180                     = 1;
        ((Unk1 *) &data_027e0054)->unk_00 = 0;
        ((Unk1 *) &data_027e0054)->unk_04 = 0;
        ((Unk1 *) &data_027e0054)->unk_08 = 0;
        func_020182f0(0, 0, 0, (u8 *) arg0 + 0x1C, &data_027e0054, 0);
        func_020ad71c(arg0->unk_09, 2);
        if ((s32) ((Unk2 *) &data_02144bc0)->unk_d8 < 0) {
            func_020ad70c(1);
        }
        ((Unk3 *) &data_02143cc0)->unk_fd6 = 0x64;
        ((Unk3 *) &data_02143cc0)->unk_fda = 1;
        func_020ad960();
    }
}
