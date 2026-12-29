/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
    u8 unk_f4d[0x87];
    s32 unk_fd4;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x64];
    s16 unk_ee;
    s16 unk_f0;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    u8 unk_08;
    u8 unk_09[0x27];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x4d];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    s16 unk_aa;
    s16 unk_ac;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_02075738();
void func_0204006c();
M2C_UNK func_01ff9efc(); /* extern */
M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_02040000(); /* extern */
M2C_UNK func_020559cc();                /* extern */
M2C_UNK func_0209fd64();         /* extern */
s32 func_020d95c4();   /* extern */
extern s32 data_021402e8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c34;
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

void func_020410f4(s32 arg0) {

    if (func_02075738(0, 0x1000) != 0) {
        ((Obj *) arg0)->unk_93 = 5U;
        ((Obj *) arg0)->unk_08 = (u8) (((Obj *) arg0)->unk_08 & ~2);
        ((Obj *) arg0)->unk_a8 = 0x1E;
        func_020559cc(arg0, 0);
        ((Obj *) arg0)->unk_a2 = 0U;
        ((Obj *) arg0)->unk_a3 = 0;
        ((Obj *) arg0)->unk_98 = 0;
        return;
    }
    if ((u32) ((Obj *) arg0)->unk_a2 < 0x1EU) {
        if (!(((Obj *) arg0)->unk_a2 & 1)) {
            VecSet(&data_027e0054, 0x1F4, 0xC8, 0);
            func_02040000(0x17, 8, 2, 0);
        }
    } else if (!(((Obj *) arg0)->unk_a2 & 1)) {
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk1 *) &data_027e0054)->unk_04 = -0x64;
        func_02040000(0x17, 0xD, 0xD, 0);
        ((Unk1 *) &data_027e0054)->unk_04 = 0;
        func_02040000(0x17, 8, 7, 0);
        func_02040000(0x17, 8, 1, 0);
    }
    func_01ffd214(&data_02144c34, 0x20);
    *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
    ((Unk1 *) &data_027e0054)->unk_00 = 0xC8;
    func_01ff9efc(M2C_FIELD(((Obj *) arg0)->unk_00, s32 *, 0xC), 2,
                  (M2C_FIELD(M2C_FIELD(((Obj *) arg0)->unk_00, void **, 0x14), u8 *, 1) * 0x58) + data_021402e8,
                  &data_027e003c);
    func_0209fd64(arg0 + 0x30, &data_027e003c, arg0 + 0x42);
    if (func_020d95c4(&data_027e003c, 0x12C, &data_02144c34) != 0) {
        ((Obj *) arg0)->unk_93 = (u8) (((Obj *) arg0)->unk_93 + 1);
        func_020559cc(arg0, 8);
        ((Obj *) arg0)->unk_a2             = 0U;
        ((Obj *) arg0)->unk_a3             = 0;
        ((Obj *) arg0)->unk_98             = 0;
        ((Obj *) arg0)->unk_aa             = (s16) ((Obj *) arg0)->unk_30;
        ((Obj *) arg0)->unk_ac             = (s16) ((Obj *) arg0)->unk_38;
        ((Unk2 *) &data_02144bc0)->unk_ee  = (s16) ((Obj *) arg0)->unk_30;
        ((Unk2 *) &data_02144bc0)->unk_f0  = (s16) ((Obj *) arg0)->unk_38;
        ((Unk2 *) &data_02144bc0)->unk_88  = (s16) (((Obj *) arg0)->unk_44 + 0x800);
        ((Unk3 *) &data_02143cc0)->unk_fd4 = 0xB06;
        ((Unk3 *) &data_02143cc0)->unk_f4c = (u8) (((Unk3 *) &data_02143cc0)->unk_f4c | 2);
        func_0204006c(arg0);
    }
    func_01ffd504(0);
}
