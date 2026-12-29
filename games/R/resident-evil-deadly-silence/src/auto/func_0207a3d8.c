/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk4;

typedef struct {
    s8 unk_00;
    u8 unk_01;
} Unk3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x42];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x538];
    s32 unk_538;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0xb];
    u8 unk_12;
} Obj;

s32 func_02074ef0();                                /* extern */
M2C_UNK func_02074f38();                            /* extern */
M2C_UNK func_0207511c();                     /* extern */

void func_0207a3d8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    Unk3 *temp_r4;

    ((Obj *) &data_0213ad98)->unk_12 = (u8) ((Obj *) &data_0213ad98)->unk_06;
    if (((Obj *) &data_0213ad98)->unk_06 != 0xD) {
        temp_r0 = func_02074ef0(((Obj *) &data_0213ad98)->unk_06);
        if (temp_r0 >= 0) {
            temp_r4 = (Unk3 *) (((Unk1 *) &data_02147cc0)->unk_538 + (temp_r0 * 2));
            if ((u32) ((Obj *) &data_0213ad98)->unk_06 < 0xBU) {
                if ((temp_r0 + 1) == ((Unk2 *) &data_0213bdcc)->unk_01) {
                    func_0207511c(0);
                }
                temp_r4->unk_00 = 0;
                temp_r4->unk_01 = 0U;
            } else {
                temp_r0_2 = temp_r4->unk_01;
                if (temp_r0_2 != 0) {
                    temp_r4->unk_01 = (u8) (temp_r0_2 - 1);
                    if (temp_r4->unk_01 == 0) {
                        if (((u32) ((Obj *) &data_0213ad98)->unk_06 >= 0x33U) &&
                            ((u32) ((Obj *) &data_0213ad98)->unk_06 < 0x3DU)) {
                            if (((u32) ((Obj *) &data_0213ad98)->unk_06 >= 0x33U) &&
                                ((u32) ((Obj *) &data_0213ad98)->unk_06 <= 0x3DU) &&
                                (((Unk4 *) &data_0213ad48)->unk_04 != 0)) {
                                temp_r4->unk_00 = 0;
                                temp_r4->unk_01 = 0U;
                            } else {
                                ((Unk2 *) &data_0213bdcc)->unk_44 = (s32) (((Unk2 *) &data_0213bdcc)->unk_44 | 0x2000);
                            }
                        } else {
                            temp_r4->unk_00 = 0;
                            temp_r4->unk_01 = 0U;
                        }
                    }
                }
            }
            func_02074f38();
        }
    }
}
