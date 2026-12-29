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
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xe6];
    s16 unk_18e;
} Obj;

void func_0203a014();
s32 func_02075738();
M2C_UNK func_02039f2c();                     /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b8110();                     /* extern */
extern void *data_027e000c;
typedef struct {
    s32 x, y, z, w;
} Vec4;
extern Vec4 data_027e0054;
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203ace4(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a6 = 0xA0;
            func_020b8110(0x54, 0);
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_02039f2c(5, 0);
            if (((s32) ((Obj *) data_027e000c)->unk_94 < 0x1E) && !(((Obj *) data_027e000c)->unk_96 & 1)) {
                func_0203a014();
            }
        /* fallthrough */
        case 1:
            if (func_0209109c(0, 0x400, 5) != 0) {
                ((Obj *) data_027e000c)->unk_93 += 1;
                func_020559cc(data_027e000c, 0);
                ((Obj *) data_027e000c)->unk_98 = 7;
                ((Obj *) data_027e000c)->unk_a2 = 0U;
                ((Obj *) data_027e000c)->unk_a3 = 0;
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0xA) {
                data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                func_02039f2c(5, 0);
                return;
            }
            return;
        case 2:
            func_02075738(0, 0x200);
            if (((Obj *) data_027e000c)->unk_a2 == 8) {
                ((Obj *) data_027e000c)->unk_96 = 0U;
                ((Obj *) data_027e000c)->unk_90 = 1;
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0U;
                if ((Random() & 2) && (((Obj *) data_027e000c)->unk_0a != 2)) {
                    ((Obj *) data_027e000c)->unk_91 = 1;
                    ((Obj *) data_027e000c)->unk_92 = 7;
                    ((Obj *) data_027e000c)->unk_93 = 0U;
                    if (((Obj *) data_027e000c)->unk_18e != 0) {
                        ((Obj *) data_027e000c)->unk_92 = 0xC;
                        ((Obj *) data_027e000c)->unk_93 = 0U;
                    }
                }
            }
            break;
    }
}
