/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0xe];
    s16 unk_46;
    u8 unk_48[0x49];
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
M2C_UNK func_0203e2a4();            /* extern */
M2C_UNK func_020559cc();                      /* extern */

typedef struct {
    u8 p[0x34];
    s32 y;
    u8 q[0x70];
    s16 t;
} E;
static inline s32 Mul(s16 a, s16 b) {
    return a * b;
}
void func_0203f360(void) {
    s16 t;

    switch (((Obj *) data_027e000c)->unk_93) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020559cc(data_027e000c, 0);
            ((Obj *) data_027e000c)->unk_a8 = 0;
            if ((s32) ((Obj *) data_027e000c)->unk_34 < -0x1FB8) {
                ((Obj *) data_027e000c)->unk_34 = -0x1FB8;
            }
            ((Obj *) data_027e000c)->unk_0a = 0;
        /* fallthrough */
        case 1:
            t = ((E *) data_027e000c)->t++;
            ((E *) data_027e000c)->y += ((E *) data_027e000c)->t * t * 8;
            ((Obj *) data_027e000c)->unk_46 = (s16) (((Obj *) data_027e000c)->unk_46 - 0x55);
            if (((Obj *) data_027e000c)->unk_46 & 0x80000000) {
                ((Obj *) data_027e000c)->unk_46 = 0;
            }
            if (!(((Obj *) data_027e000c)->unk_34 & 0x80000000)) {
                ((Obj *) data_027e000c)->unk_34 = 0;
                ((Obj *) data_027e000c)->unk_46 = 0;
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            func_02075738(1, 0x400);
            return;
        case 2:
            func_0203e2a4(2, 0);
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            return;
    }
}
