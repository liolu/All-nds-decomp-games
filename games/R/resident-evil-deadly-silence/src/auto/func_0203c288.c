/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;
extern s32 data_027e0004;

typedef struct {
    u8 unk_00[0xfd6];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    u8 unk_fda;
} Unk4;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    void *unk_14;
} Unk3;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    void *unk_14;
} Unk2;

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x5];
    u8 unk_09;
    u8 unk_0a[0x87];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xde];
    s16 unk_182;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_02075738();
M2C_UNK func_01ff9efc(); /* extern */
M2C_UNK func_020182f0(); /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_0209fbf0();                            /* extern */
M2C_UNK func_0209fd64();   /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad71c();                 /* extern */
s32 func_020ad804();                                /* extern */
M2C_UNK func_020ad960();                            /* extern */
M2C_UNK func_020b8110();            /* extern */
M2C_UNK func_020b8210(); /* extern */
s32 func_020d95c4();   /* extern */
s32 func_020d9764();                       /* extern */
s32 func_020d9818();                       /* extern */
extern s32 data_021402e8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c34;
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

void func_0203c288(void) {
    s32 temp_r0;
    u8 temp_r1;
    void *temp_r3;
    void *temp_r3_2;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 8);
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020b8110(0x56, 0);
        /* fallthrough */
        case 1:
            *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
            ((Unk1 *) &data_027e0054)->unk_00 = 0x64;
            temp_r3                           = ((Obj *) data_027e000c)->unk_00;
            func_01ff9efc(((Unk2 *) temp_r3)->unk_0c, 7,
                          (M2C_FIELD(((Unk2 *) temp_r3)->unk_14, u8 *, 1) * 0x58) + data_021402e8, &data_027e003c);
            func_0209fd64(data_027e000c + 0x30, &data_027e003c, data_027e000c + 0x42);
            data_027e0020 = func_020d95c4(&data_027e003c, 0x320, &data_02144c34);
            temp_r3_2     = ((Obj *) data_027e000c)->unk_00;
            func_01ff9efc(((Unk3 *) temp_r3_2)->unk_0c, 0xB,
                          (M2C_FIELD(((Unk3 *) temp_r3_2)->unk_14, u8 *, 1) * 0x58) + data_021402e8, &data_027e003c);
            func_0209fd64(data_027e000c + 0x30, &data_027e003c, data_027e000c + 0x42);
            data_027e0004 = func_020d95c4(&data_027e003c, 0x320, &data_02144c34);
            if ((func_020d9764(&data_02144c34) == 0) && (func_020ad804() != 0) &&
                ((data_027e0020 != 0) || (data_027e0004 != 0)) && ((u32) (u8) (((Obj *) data_027e000c)->unk_a2 - 7) < 6U)) {
                VecSet(&data_027e0054, 0, 0x9D8, 0);
                func_0209fbf0(0);
                func_020182f0(0, 0, 0x200, &data_027e009c, &data_027e0054, 0);
                func_020ad71c(((Obj *) data_027e000c)->unk_09, 0x14);
                temp_r0                            = func_020d9818(&data_02144c04);
                data_027e0004                      = temp_r0;
                ((Unk4 *) &data_02143cc0)->unk_fda = (u8) (temp_r0 + 1);
                ((Unk4 *) &data_02143cc0)->unk_fd6 = (s8) (temp_r0 + 0x66);
                func_020abd88(0);
                func_020ad960();
                func_020b8210(3, ((Unk4 *) &data_02143cc0)->unk_fda, &data_02144c34, 0);
                func_020b8110(0x52, 0);
                *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            }
            if (func_02075738(0, 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 0;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            ((Obj *) data_027e000c)->unk_182 = 0x3C;
            return;
    }
}
