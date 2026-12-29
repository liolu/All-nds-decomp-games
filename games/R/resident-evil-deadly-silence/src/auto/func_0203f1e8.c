/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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
} Obj;

s32 func_02075738();
M2C_UNK func_020559cc();                  /* extern */
s32 func_0209109c();       /* extern */
typedef struct {
    u64 x, mul, add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0203f1e8(void) {
    s32 var_r0;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            temp_r1_2                       = (u8) ((Random() & 1) + 1);
            func_020559cc(data_027e000c, temp_r1_2);
            ((Obj *) data_027e000c)->unk_a8 = (s16) (Random() & 0x3F);
            ((Obj *) data_027e000c)->unk_98 = 0;
        /* fallthrough */
        case 1:
            var_r0 = func_0209109c(0, 0x1000, 5);
            if (var_r0 != 0) {
                ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + 0x800);
                ((Obj *) data_027e000c)->unk_a2 = 0;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                func_020559cc(data_027e000c, 0);
                ((Obj *) data_027e000c)->unk_98 = 0;
                func_02075738(0, 0x1000);
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0;
            }
    }
}
