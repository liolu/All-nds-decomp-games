/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x25];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x4a];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

void func_0203035c();
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */

void func_0202d064(void) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            switch ((s32) ((Unk1 *) &data_0213ad98)->unk_00) { /* switch 2; irregular */
                case 0xA02:                                 /* switch 2 */
                    ((Obj *) data_027e000c)->unk_a1 = 0x18U;
                    break;
                case 0x305:                                 /* switch 2 */
                    ((Obj *) data_027e000c)->unk_30 = 0x2000;
                    ((Obj *) data_027e000c)->unk_38 = 0x3800;
                    ((Obj *) data_027e000c)->unk_44 = 0x800;
                    ((Obj *) data_027e000c)->unk_a1 = 0x18U;
                    break;
                case 0x905:                                 /* switch 2 */
                    if ((((Unk1 *) &data_0213ad98)->unk_03 == 0xA) || (((Unk1 *) &data_0213ad98)->unk_03 == 0x15)) {
                        ((Obj *) data_027e000c)->unk_30 = 0x4F80;
                        ((Obj *) data_027e000c)->unk_38 = 0x1D80;
                        ((Obj *) data_027e000c)->unk_44 = 0x800;
                        ((Obj *) data_027e000c)->unk_a1 = 0x18U;
                    } else {
                        ((Obj *) data_027e000c)->unk_30 = 0x2800;
                        ((Obj *) data_027e000c)->unk_38 = 0x3700;
                        ((Obj *) data_027e000c)->unk_44 = 0;
                        ((Obj *) data_027e000c)->unk_a1 = 0x19U;
                    }
                    break;
                case 0x10:                                  /* switch 2 */
                    ((Obj *) data_027e000c)->unk_30 = 0x51A4;
                    ((Obj *) data_027e000c)->unk_38 = 0x300C;
                    ((Obj *) data_027e000c)->unk_44 = 0x800;
                    ((Obj *) data_027e000c)->unk_a1 = 0x19U;
                    break;
                case 0xC11:                                 /* switch 2 */
                    ((Obj *) data_027e000c)->unk_30 = 0x1EDC;
                    ((Obj *) data_027e000c)->unk_38 = 0x4650;
                    ((Obj *) data_027e000c)->unk_44 = 0;
                    ((Obj *) data_027e000c)->unk_a1 = 0x18U;
                    break;
            }
            ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:                                         /* switch 1 */
            if ((func_0209109c(0, 0x200, 5) != 0) || (temp_r0 = ((Obj *) data_027e000c)->unk_a2, (temp_r0 == 0x1A))) {
                ((Obj *) data_027e000c)->unk_90 = 1;
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 2;
                ((Obj *) data_027e000c)->unk_93 = 0U;
                ((Obj *) data_027e000c)->unk_0a = 2;
                return;
            }
            if (temp_r0 == 0x17) {
                func_020304c8(7, 0);
            }
            return;
    }
}
