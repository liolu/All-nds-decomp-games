/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xcc];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x2];
    s16 unk_17c;
    s16 unk_17e;
    u8 unk_180[0xa];
    s16 unk_18a;
} Obj;

s32 func_02075738();
s32 func_01ffd2c4();                  /* extern */
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203c570(void) {
    s16 temp_r1;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a8 = (s16) ((Random() & 0x1F) + 0x50);
        /* fallthrough */
        case 1:
            data_027e0024                   = func_01ffd2c4(&data_02144c34, ((Obj *) data_027e000c)->unk_17c);
            temp_r1                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1);
            if ((temp_r1 == 0) || (data_027e0024 == 0)) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            func_02075738(1, 0x400);
            ((Obj *) data_027e000c)->unk_44 += data_027e0024;
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            if (((Obj *) data_027e000c)->unk_17e & 1) {
                ((Obj *) data_027e000c)->unk_18a = 1;
            }
            ((Obj *) data_027e000c)->unk_176 = (s16) ((Unk1 *) &data_02143cc0)->unk_f74;
            ((Obj *) data_027e000c)->unk_178 = (s16) ((Unk1 *) &data_02143cc0)->unk_f7c;
            return;
    }
}
