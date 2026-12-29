/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk2;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x56];
    s8 unk_fd6;
    u8 unk_fd7[0x3];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x26];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xd6];
    u16 unk_180;
    s16 unk_182;
} Obj;

s32 func_02075738();
s32 func_01ffd2c4();              /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_020abd88();                     /* extern */
M2C_UNK func_020ad70c();                     /* extern */
s32 func_020ad71c();                     /* extern */
s32 func_020ad804();                                /* extern */
M2C_UNK func_020ad960();                            /* extern */
M2C_UNK func_020b8110();            /* extern */
s32 func_020d9818();                       /* extern */
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;
extern RandContext data_027e0064;

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_02024248(void) {
    s16 temp_r1;
    s16 temp_r2_2;
    s32 temp_r0_3;
    s32 var_r1;
    s32 var_r3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_4;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020559cc(data_027e000c, 8);
            ((Obj *) data_027e000c)->unk_a6 = 0x32;
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_93 += func_02075738(0, 0x400);
            func_01ffd504(0);
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_93 = 3U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020559cc(data_027e000c, 0xB);
            ((Obj *) data_027e000c)->unk_a8 = (s16) ((Rand() & 0x1F) + 0x14);
        /* fallthrough */
        case 3:
            func_02075738(1, 0x400);
            temp_r0_2 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0_2 == 4) || (temp_r0_2 == 0xC)) {
                func_020b8110(0xA1, 0);
            }
            temp_r0_3     = func_01ffd2c4(&data_02144c34, 0x40);
            data_027e0024 = temp_r0_3;
            ((Obj *) data_027e000c)->unk_44 += temp_r0_3;
            if (data_027e0024 == 0) {
                ((Obj *) data_027e000c)->unk_93 = 4U;
            }
            temp_r2_2                       = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2_2 - 1);
            if (temp_r2_2 == 0) {
                ((Obj *) data_027e000c)->unk_93 = 6U;
            }
            return;
        case 4:
            ((Obj *) data_027e000c)->unk_93 = 5U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a1 = 0xB;
            ((Obj *) data_027e000c)->unk_a8 = (s16) ((Rand() & 0x1F) + 0xA);
        /* fallthrough */
        case 5:
            func_02075738(1, 0x400);
            ((Obj *) data_027e000c)->unk_44 += func_01ffd2c4(&data_02144c34, 0x10);
            ((Obj *) data_027e000c)->unk_a6 += 0x14;
            func_01ffd504(0);
            temp_r0_4 = ((Obj *) data_027e000c)->unk_a2;
            if ((temp_r0_4 == 4) || (temp_r0_4 == 0xC)) {
                func_020b8110(0xA1, 0);
            }
            temp_r1                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1);
            if ((temp_r1 == 0) || (func_01ffd2c4(&data_02144c34, 0x200) != 0)) {
                ((Obj *) data_027e000c)->unk_93 = 6U;
            }
            var_r3 = ((Unk1 *) &data_02143cc0)->unk_f7c - ((Obj *) data_027e000c)->unk_38;
            if (var_r3 < 0) {
                var_r3 = 0 - var_r3;
            }
            var_r1 = ((Unk1 *) &data_02143cc0)->unk_f74 - ((Obj *) data_027e000c)->unk_30;
            if (var_r1 < 0) {
                var_r1 = 0 - var_r1;
            }
            data_027e0018 = var_r1 + var_r3;
            if ((((Obj *) data_027e000c)->unk_180 != 0) && (func_020ad804() != 0)) {
                data_027e0024                   = func_020d9818(&data_02144c04);
                ((Obj *) data_027e000c)->unk_93 = 6U;
                func_020b8110(0xA3, 0);
                func_020abd88(0);
                if (func_020ad71c(((Obj *) data_027e000c)->unk_09, 0xA) != 0) {
                    func_020ad70c(1);
                }
                if ((s32) ((Unk2 *) &data_02144bc0)->unk_d8 >= 0) {
                    ((Unk1 *) &data_02143cc0)->unk_fda = (s8) (data_027e0024 + 1);
                    ((Unk1 *) &data_02143cc0)->unk_fd6 = (s8) (data_027e0024 + 0x66);
                    func_020ad960();
                    return;
                }
            } else {
                return;
            }
            break;
        case 6:
            ((Obj *) data_027e000c)->unk_93 = 7U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020559cc(data_027e000c, 9);
            ((Obj *) data_027e000c)->unk_a8 = 7;
        /* fallthrough */
        case 7:
            ((Obj *) data_027e000c)->unk_93 += func_02075738(0, 0x400);
            ((Obj *) data_027e000c)->unk_a6 = 0x64;
            func_01ffd504(0);
            return;
        case 8:
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 0;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            ((Obj *) data_027e000c)->unk_182 = 0xF;
            break;
    }
}
