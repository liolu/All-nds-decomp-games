/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x56];
    u8 unk_fd6;
    u8 unk_fd7;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x54];
    s8 unk_90;
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    s16 unk_94;
    u8 unk_96[0xe8];
    u16 unk_17e;
    u8 unk_180[0x2];
    s16 unk_182;
    u8 unk_184[0x2];
    s16 unk_186;
    s16 unk_188;
} Obj;

void func_02025474();
void func_020017cc();
M2C_UNK func_02025404();                            /* extern */
M2C_UNK func_020b3864();                      /* extern */

void func_020257ac(void) {
    s16 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r2;
    u16 temp_r3;
    u8 temp_r0;

    if (!(((Obj *) data_027e000c)->unk_0a & 0x80)) {
        temp_r0 = ((Obj *) data_027e000c)->unk_91;
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_02025404();
            /* fallthrough */
            case 1:
                func_02025474();
                break;
        }
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x40);
        func_020017cc(0xFA0);
        if (((Obj *) data_027e000c)->unk_0a & 2) {
            ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
            var_r2                          = ((Unk1 *) &data_02143cc0)->unk_f7c - ((Obj *) data_027e000c)->unk_38;
            if (var_r2 < 0) {
                var_r2 = 0 - var_r2;
            }
            var_r0 = ((Unk1 *) &data_02143cc0)->unk_f74 - ((Obj *) data_027e000c)->unk_30;
            if (var_r0 < 0) {
                var_r0 = 0 - var_r0;
            }
            temp_r2       = var_r0 + var_r2;
            data_027e0018 = temp_r2;
            if ((temp_r2 < 0xBB8) && (((Obj *) data_027e000c)->unk_92 != 8)) {
                ((Obj *) data_027e000c)->unk_91 = 1U;
                ((Obj *) data_027e000c)->unk_92 = 8U;
                ((Obj *) data_027e000c)->unk_93 = 0;
            }
            if ((((Unk1 *) &data_02143cc0)->unk_fd6 == 0x14) && (((Unk1 *) &data_02143cc0)->unk_fd7 == 0)) {
                ((Obj *) data_027e000c)->unk_91 = 1U;
                ((Obj *) data_027e000c)->unk_92 = 8U;
                ((Obj *) data_027e000c)->unk_93 = 0;
            }
        }
        temp_r1 = ((Obj *) data_027e000c)->unk_182;
        if (temp_r1 != 0) {
            ((Obj *) data_027e000c)->unk_182 = (s16) (temp_r1 - 1);
        }
        if (((Obj *) data_027e000c)->unk_186 != 0) {
            ((Obj *) data_027e000c)->unk_188 = (s16) (((Obj *) data_027e000c)->unk_188 + 1);
        } else {
            ((Obj *) data_027e000c)->unk_188 = 0;
        }
        if ((((Unk2 *) &data_0213ad48)->unk_04 != 0) && ((s32) ((Obj *) data_027e000c)->unk_94 < 0)) {
            if ((s32) ((Obj *) data_027e000c)->unk_34 < 0) {
                temp_r3 = ((Obj *) data_027e000c)->unk_17e;
                if (!(temp_r3 & 2) && (((Obj *) data_027e000c)->unk_92 != 8)) {
                    ((Obj *) data_027e000c)->unk_17e = (u16) (temp_r3 | 2);
                    ((Obj *) data_027e000c)->unk_91  = 1U;
                    ((Obj *) data_027e000c)->unk_92  = 8U;
                    ((Obj *) data_027e000c)->unk_93  = 0;
                }
            } else {
                ((Obj *) data_027e000c)->unk_90 = 3;
                ((Obj *) data_027e000c)->unk_91 = 1U;
                ((Obj *) data_027e000c)->unk_92 = 6U;
                ((Obj *) data_027e000c)->unk_93 = 0;
                func_020b3864(data_027e000c);
            }
        }
    }
}
