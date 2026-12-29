/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xde];
    s16 unk_182;
    u8 unk_184[0x6];
    s16 unk_18a;
} Obj;

s32 func_02075738();
M2C_UNK func_02018204(); /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_0209fbf0();                            /* extern */
M2C_UNK func_020b8110();            /* extern */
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
extern M2C_UNK data_027e009c;

void func_0203bda0(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            if (((Obj *) data_027e000c)->unk_0a != 0) {
                ((Obj *) data_027e000c)->unk_93 = 3U;
                return;
            }
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020559cc(data_027e000c, 4);
            func_020b8110(0x4F, 0);
        case 1:
            if (func_02075738((s32) (u8) (((Obj *) data_027e000c)->unk_0a * 2), 0x14) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            return;
        case 2:
            func_020b8110(0x4F, 0);
            ((Obj *) data_027e000c)->unk_0a = (u8) ((s32) (((Obj *) data_027e000c)->unk_0a + 1) % 2);
            ((Obj *) data_027e000c)->unk_93 = 3U;
        /* fallthrough */
        case 3:
            ((Obj *) data_027e000c)->unk_93 = 4U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a1 = 0xFF;
            func_020559cc(data_027e000c, 7);
            VecSet(&data_027e0054, 0xC8, 0xFFFFF9AC, 0);
            func_0209fbf0(0);
            func_02018204(0, 0x1F, 0, &data_027e009c, &data_027e0054, 0);
            ((Obj *) data_027e000c)->unk_18a = 0;
        /* fallthrough */
        case 4:
            ((Obj *) data_027e000c)->unk_93 += func_02075738(0, 0x400);
            return;
        case 5:
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (((Obj *) data_027e000c)->unk_182 == 0) {
                ((Obj *) data_027e000c)->unk_90 = 1;
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            return;
    }
}
