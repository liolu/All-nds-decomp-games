/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

s32 func_02075738();
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203c704(void) {
    s16 temp_r2;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_92 * (Random() & 0x1F));
            if (((s32) ((Obj *) data_027e000c)->unk_92 >> 1) == 0) {
                ((Obj *) data_027e000c)->unk_a8 += 0x50;
            }
        /* fallthrough */
        case 1:
            func_02075738((s32) (u8) (((((Unk1 *) &data_02143cc0)->unk_fda & 1) * 2) | 1), 0x400);
            temp_r2                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2 - 1);
            if (temp_r2 == 0) {
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 0U;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            return;
    }
}
