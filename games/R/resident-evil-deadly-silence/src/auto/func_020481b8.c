/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_02047ff0();
M2C_UNK func_02018204(); /* extern */
s32 func_02047eb0(); /* extern */
M2C_UNK func_02048144();            /* extern */
M2C_UNK func_0209fbf0();                          /* extern */
M2C_UNK func_020b3a24();          /* extern */
extern M2C_UNK data_0211cbe4;
extern void *data_0213739c;
extern M2C_UNK data_0213be18;
extern void *data_027e000c;
extern M2C_UNK data_027e0054;
extern M2C_UNK data_027e0090;
extern M2C_UNK data_027e009c;

void func_020481b8(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r1 + 1);
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_a1 = 4U;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_93 += func_02047eb0(data_027e000c, 0, 0x200, 7);
            if (((Obj *) data_027e000c)->unk_a2 == 0xB) {
                ((Unk1 *) data_0213739c)->unk_90  = 1;
                ((Unk1 *) data_0213739c)->unk_91  = 0;
                ((Unk1 *) data_0213739c)->unk_92  = 1;
                ((Unk1 *) data_0213739c)->unk_93  = 0;
                *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
                ((Unk2 *) &data_027e0054)->unk_04 = -0x320;
                func_0209fbf0(((Unk3 *) &data_0211cbe4)->unk_08);
                func_02018204(0, 3, 0, &data_027e009c, &data_027e0054, 0);
                func_02048144(2, 0);
                return;
            }
            return;
        case 2:
            func_020b3a24(&data_0213be18, 0x1E);
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            break;
    }
}
