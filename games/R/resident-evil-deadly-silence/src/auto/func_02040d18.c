/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Unk5;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk4;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk3;

typedef struct {
    u8 unk_00[0x196];
    s16 unk_196;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x89];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xd4];
    s16 unk_17c;
    u8 unk_17e[0x3];
    u8 unk_181;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_020554f8();
M2C_UNK func_01ff8078(); /* extern */
M2C_UNK func_02018204(); /* extern */
M2C_UNK func_020182f0(); /* extern */
M2C_UNK func_02040000(); /* extern */
M2C_UNK func_020559cc();                /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_0209fc40(); /* extern */
M2C_UNK func_020ad70c();                     /* extern */
M2C_UNK func_020ad71c();                 /* extern */
M2C_UNK func_020b8110();                     /* extern */
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c20;
extern void *data_027e000c;
extern M2C_UNK data_027e003c;
typedef struct {
    s32 x, y, z, w;
} Vec4;
static inline void VecSet(Vec4 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
extern Vec4 data_027e0054;
extern M2C_UNK data_027e0090;
extern M2C_UNK data_027e009c;
extern M2C_UNK data_027e0148;

void func_02040d18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *base_0;
    s32 temp_r1;

    ((Obj *) arg0)->unk_17c -= func_020554f8(2, arg1, arg2, arg3);
    if (func_0209109c(1, 0x1000, 0) != 0) {
        func_020ad71c(((Obj *) arg0)->unk_09, 7);
        if (!(((Obj *) arg0)->unk_a2 & 3)) {
            *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
            ((Unk1 *) &data_027e0054)->unk_04 = -0x64;
            func_02040000(0x17, 0xA, 0xD, 0);
            ((Unk1 *) &data_027e0054)->unk_04 = 0;
            func_02040000(0x17, 0xD, 7, 0);
            ((Unk2 *) data_027e000c)->unk_196 = 0xC;
            func_0209fc40(&data_02144c04, (u8) ((Unk2 *) data_027e000c)->unk_196, &data_027e0148, &data_027e003c);
            func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
            func_02018204(0x17, 0xD, 0, &data_027e009c, &data_027e0054, 0);
        }
        if ((s32) ((Unk3 *) &data_02144bc0)->unk_d8 < 0) {
            func_020ad70c(1);
        }
    }
    if (!(((Obj *) arg0)->unk_a2 & 0xF)) {
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk1 *) &data_027e0054)->unk_04 = -0x64;
        func_02040000(0x17, 0xD, 0xD, 0);
        ((Unk1 *) &data_027e0054)->unk_04 = 0;
        ((Unk1 *) &data_027e0054)->unk_00 = 0xC8;
        ((Unk2 *) data_027e000c)->unk_196 = 2;
        func_0209fc40(&data_02144c04, (u8) ((Unk2 *) data_027e000c)->unk_196, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
        func_02018204(0x17, 0xD, 0, &data_027e009c, &data_027e0054, 0);
        VecSet(&data_027e0054, 0, 0xFFFFFA24, 0);
        func_02018204(0x17, 0xD, 0, &data_02144c20, &data_027e0054, 0);
    }
    temp_r1 = arg0 + 0x17C;
    ((Unk4 *) temp_r1)->unk_05 -= 1;
    if (((Obj *) arg0)->unk_181 == 0) {
        VecSet(&data_027e0054, 1, 1, 1);
        func_0209fbf0(2);
        func_020182f0(0, 0, 0, &data_027e009c, &data_027e0054, 0);
        ((Obj *) arg0)->unk_181 = 0xBU;
    }
    if ((s32) ((Obj *) arg0)->unk_17c < 0) {
        ((Obj *) arg0)->unk_93 += 1;
        ((Obj *) arg0)->unk_a6 = 0x64;
        func_020559cc(arg0, 0xA);
        ((Obj *) arg0)->unk_a2    = 0U;
        ((Obj *) arg0)->unk_a3    = 0;
        ((Obj *) arg0)->unk_98    = 0;
        base_0                    = (s8 *) &data_02144c04;
        ((Unk5 *) base_0)->unk_93 = 4;
        ((Unk5 *) base_0)->unk_a1 = 2;
        ((Unk5 *) base_0)->unk_a2 = 0;
        ((Unk5 *) base_0)->unk_a3 = 0;
        ((Unk5 *) base_0)->unk_98 = 0;
        func_020b8110(0x70, 0);
    }
}
