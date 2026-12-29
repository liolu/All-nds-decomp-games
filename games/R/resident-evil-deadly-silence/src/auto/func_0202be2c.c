/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x88];
    u8 unk_93;
    s16 unk_94;
    u8 unk_96[0x2];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_0203035c();
void func_0202c120();
M2C_UNK func_02018204(); /* extern */
M2C_UNK func_020182bc(); /* extern */
M2C_UNK func_020304c8();            /* extern */
M2C_UNK func_0209fbf0();                          /* extern */

void func_0202be2c(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        if ((s32) ((Obj *) data_027e000c)->unk_94 >= 0) {
            ((Obj *) data_027e000c)->unk_94 = -1;
        }
        ((Obj *) data_027e000c)->unk_93 = 1U;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 3;
        ((Obj *) data_027e000c)->unk_a8 = 0x46;
        ((Obj *) data_027e000c)->unk_a1 = 8U;
        func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0x18);
        func_020304c8(7, 0);
        if (((Obj *) data_027e000c)->unk_0a & 0x40) {
            func_0209fbf0(((Unk1 *) &data_0211c604)->unk_01);
            *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
            func_02018204(9, 6, 0, &data_027e009c, &data_027e0054, 0);
            func_02018204(3, 8, 0, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 0, 0, 0, &data_027e009c, &data_027e0054, 0);
        }
    }
    func_0202c120();
}
