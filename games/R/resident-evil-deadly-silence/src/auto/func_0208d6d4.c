/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x2];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a[0x26];
    s32 unk_30;
} Obj;

M2C_UNK func_0208db30();                            /* extern */
u8 func_0208dd18();                                 /* extern */
M2C_UNK func_0208dddc(s32);                         /* extern */
M2C_UNK func_0208ea20(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_020afad0();                            /* extern */

void func_0208d6d4(void) {
    s32 temp_r4;
    u8 temp_r0;
    u8 temp_r1;

    temp_r0 = ((Obj *) data_02137898)->unk_05;
    temp_r4 = ((Obj *) data_02137898)->unk_30;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0208db30();
            ((Obj *) data_02137898)->unk_08 = func_0208dd18();
            func_020afad0();
            func_0208dddc(temp_r4);
            ((Obj *) data_02137898)->unk_05 = (u8) (((Obj *) data_02137898)->unk_05 + 1);
            return;
        case 1:
            if (((Unk1 *) data_02137894)->unk_03 == 1) {
                func_0208db30();
                func_0208dddc(temp_r4);
                ((Obj *) data_02137898)->unk_03 = 1;
                ((Obj *) data_02137898)->unk_05 = (u8) (((Obj *) data_02137898)->unk_05 + 1);
                case 2:
                    temp_r1 = ((Obj *) data_02137898)->unk_08;
                    if ((u32) temp_r1 < 4U) {
                        ((Obj *) data_02137898)->unk_09 = (u8) ((((Obj *) data_02137898)->unk_09 + 1) & 0x1F);
                        func_0208ea20(data_02137898, 0, 2, 0, (s32) (u8) ((((temp_r1 * 4) + 7) * 8) - 8),
                                      (s32) (u8) ((s32) ((Obj *) data_02137898)->unk_09 >> 4), 0);
                    }
            }
            return;
    }
}
