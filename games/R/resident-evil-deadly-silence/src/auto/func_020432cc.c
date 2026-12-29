/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x48];
    s16 unk_48;
    u8 unk_4a[0x3e];
    s16 unk_88;
    u8 unk_8a[0x4e];
    s16 unk_d8;
    u8 unk_da[0x10];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0xfd4];
    s8 unk_fd4;
    s8 unk_fd5;
    s8 unk_fd6;
    u8 unk_fd7;
    u8 unk_fd8[0x2];
    s8 unk_fda;
    u8 unk_fdb;
    s8 unk_fdc;
    u8 unk_fdd[0x3];
    void *unk_fe0;
    u8 unk_fe4;
    u8 unk_fe5;
    u8 unk_fe6;
    s8 unk_fe7;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

M2C_UNK func_01ff8078(); /* extern */
M2C_UNK func_01ffd214();                /* extern */
M2C_UNK func_01ffd504();                         /* extern */
M2C_UNK func_020182f0(); /* extern */
M2C_UNK func_02048144();            /* extern */
M2C_UNK func_0209fc40(); /* extern */
s32 func_020ad9a8();                                /* extern */
M2C_UNK func_020adad0();                          /* extern */
s32 func_020adcf8();                /* extern */

void func_020432cc(void) {
    switch (((Obj *) &data_02143cc0)->unk_fd7) { /* irregular */
        case 0:
            ((Obj *) &data_02143cc0)->unk_fd7 = 1U;
            ((Obj *) &data_02143cc0)->unk_fe6 = 0U;
            ((Obj *) &data_02143cc0)->unk_fe7 = 0;
            ((Obj *) &data_02143cc0)->unk_fdc = 3;
            ((Unk1 *) &data_02144bc0)->unk_ea = 0x1F4;
            ((Obj *) &data_02143cc0)->unk_fda = 1;
            ((Unk1 *) &data_02144bc0)->unk_48 = 0;
            if (func_020ad9a8() != 0) {
                if (((Obj *) &data_02143cc0)->unk_fe5 != 0) {
                    ((Obj *) &data_02143cc0)->unk_fe5 = 0x57U;
                } else {
                    ((Obj *) &data_02143cc0)->unk_fe5 = 0x60U;
                }
            } else if (((Obj *) &data_02143cc0)->unk_fe5 != 0) {
                ((Obj *) &data_02143cc0)->unk_fe5 = 0x5AU;
            } else {
                ((Obj *) &data_02143cc0)->unk_fe5 = 0x63U;
            }
            func_020adad0(((Obj *) &data_02143cc0)->unk_fe5);
        /* fallthrough */
        case 1:
            if ((s32) ((Unk1 *) &data_02144bc0)->unk_d8 < 0x1F) {
                func_01ffd214(((Obj *) &data_02143cc0)->unk_fe0 + 0x30, 0x40);
            }
            if (((Obj *) &data_02143cc0)->unk_fe6 == 3) {
                func_02048144(9, 0);
            }
            if ((u32) ((Obj *) &data_02143cc0)->unk_fe6 < 4U) {
                func_0209fc40(((Obj *) &data_02143cc0)->unk_fe0, ((Unk2 *) &data_0211cbe4)->unk_08, &data_027e0148,
                              &data_027e003c);
                func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
                *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
                ((Unk3 *) &data_027e0054)->unk_04 = -0x320;
                ((Unk3 *) &data_027e0054)->unk_04 = 0xFFFFFA24;
                func_020182f0(0, 0, 0, &data_02144c20, &data_027e0054, 0);
            }
            ((Obj *) &data_02143cc0)->unk_fd7 = (u8) (((Obj *) &data_02143cc0)->unk_fd7 + func_020adcf8(0, 0x400));
            break;
        case 2:
            ((Obj *) &data_02143cc0)->unk_fd4 = 1;
            ((Obj *) &data_02143cc0)->unk_fd5 = 0;
            ((Obj *) &data_02143cc0)->unk_fd6 = 0;
            ((Obj *) &data_02143cc0)->unk_fd7 = 0U;
            ((Obj *) &data_02143cc0)->unk_fda = 0;
            break;
    }
    ((Unk1 *) &data_02144bc0)->unk_ea = (s16) (((Unk1 *) &data_02144bc0)->unk_ea - (((Obj *) &data_02143cc0)->unk_fe6 * 0x1E));
    if ((s32) ((Unk1 *) &data_02144bc0)->unk_ea < 0) {
        ((Unk1 *) &data_02144bc0)->unk_ea = 0;
    }
    func_01ffd504(
        (s16) ((M2C_FIELD(((Obj *) &data_02143cc0)->unk_fe0, s16 *, 0x44) + 0x1F4) - ((Unk1 *) &data_02144bc0)->unk_88));
}
