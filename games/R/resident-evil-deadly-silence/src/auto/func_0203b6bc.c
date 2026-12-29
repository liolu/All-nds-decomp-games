/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0004;

typedef struct {
    u8 unk_00[0xfd6];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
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
    u8 unk_184[0xa];
    s16 unk_18e;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_02075738();
M2C_UNK func_020182f0(); /* extern */
s32 func_0203d1d0();                /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_0209fbf0();                            /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad71c();                 /* extern */
M2C_UNK func_020ad960();                            /* extern */
M2C_UNK func_020b8110();            /* extern */
M2C_UNK func_020b8210(); /* extern */
s32 func_020d9818();                       /* extern */
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK data_02144c34;
extern void *data_027e000c;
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

void func_0203b6bc(void) {
    s32 temp_r0;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 0xE);
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020b8110(0x52, 0);
        /* fallthrough */
        case 1:
            if ((func_0203d1d0(0x200, 0x7D0) != 0) && (((Obj *) data_027e000c)->unk_a2 == 8)) {
                VecSet(&data_027e0054, 0, 0xFFFFF628, 0);
                func_0209fbf0(0);
                func_020182f0(0, 0, 0x200, &data_027e009c, &data_027e0054, 0);
                func_020ad71c(((Obj *) data_027e000c)->unk_09, 0xF);
                temp_r0                            = func_020d9818(&data_02144c04);
                data_027e0004                      = temp_r0;
                ((Unk1 *) &data_02143cc0)->unk_fda = (s8) (temp_r0 + 1);
                ((Unk1 *) &data_02143cc0)->unk_fd6 = (s8) (temp_r0 + 0x66);
                func_020abd88(0);
                func_020ad960();
                func_020b8210(3, 1, &data_02144c34, 0);
                func_020b8110(0x53, 0);
                *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            }
            if (func_02075738(0, 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            return;
        case 2:
            if (((Obj *) data_027e000c)->unk_18e != 0) {
                ((Obj *) data_027e000c)->unk_182 = 0x28;
            }
            ((Obj *) data_027e000c)->unk_0a = 0;
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            return;
    }
}
