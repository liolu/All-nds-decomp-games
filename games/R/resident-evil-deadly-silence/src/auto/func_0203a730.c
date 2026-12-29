/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x58];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_0203a014();
s32 func_02075738();
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_02039f2c();                     /* extern */
M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b8110();                     /* extern */
M2C_UNK func_020d9c80(); /* extern */
extern void *data_027e000c;
typedef struct {
    s32 x, y, z, w;
} Vec4;
extern Vec4 data_027e0054;

void func_0203a730(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a6 = 0x64;
            ((Obj *) data_027e000c)->unk_96 = 1U;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            ((Obj *) data_027e000c)->unk_34 = -0x3E8;
            func_020b8110(0x55, 0);
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_02039f2c(5, 0);
            if (((s32) ((Obj *) data_027e000c)->unk_94 < 0x1E) && !(((Obj *) data_027e000c)->unk_96 & 1)) {
                func_0203a014();
            }
        /* fallthrough */
        case 1:
            func_020d9c80(0, 0x32, -0xF, 0);
            func_01ffd504(0x800);
            if ((func_02075738(0, 0x400) != 0) && ((s32) ((Obj *) data_027e000c)->unk_34 >= 0)) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
                ((Obj *) data_027e000c)->unk_34 = 0;
                func_020559cc(data_027e000c, 0x19);
                ((Obj *) data_027e000c)->unk_98 = 0;
                ((Obj *) data_027e000c)->unk_a2 = 0;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                return;
            }
            return;
        case 2:
            if (func_0209109c(0, 0x1000, 2) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 3U;
                ((Obj *) data_027e000c)->unk_98 = 7;
                ((Obj *) data_027e000c)->unk_a2 = 0;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                func_020559cc(data_027e000c, 0x14);
            }
            ((Obj *) data_027e000c)->unk_a6 -= 3;
            if ((s32) ((Obj *) data_027e000c)->unk_a6 < 0) {
                ((Obj *) data_027e000c)->unk_a6 = 0;
            }
            func_01ffd504(0x800);
            return;
        case 3:
            ((Obj *) data_027e000c)->unk_93 += func_02075738(0, 0x200);
            return;
        case 4:
            ((Obj *) data_027e000c)->unk_96 = 0U;
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            break;
    }
}
