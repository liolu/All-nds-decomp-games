/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x2];
    u8 unk_202;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x8a];
    s16 unk_94;
    u8 unk_96[0xdc];
    u16 unk_172;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

s32 func_02094e28(u8, void *);                      /* extern */
M2C_UNK func_02094f90(u8, s16);                     /* extern */
s32 _s32_div_f(s32, M2C_UNK);                    /* extern */

void func_02094d6c(Unk1 *arg0) {
    u16 temp_r0;

    if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        temp_r0 = arg0->unk_172;
        if (((u32) temp_r0 >= 0x80U) && (temp_r0 != 0xFF) && (func_02094e28((u8) temp_r0, (u8 *) arg0 + 0x94) == 0)) {
            if ((((u32) (((Unk2 *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 1) &&
                (((u8 *) &data_0212038c)[arg0->unk_09] != 0)) {
                arg0->unk_94 = (s16) (arg0->unk_94 + _s32_div_f(arg0->unk_94 * (((Unk2 *) &data_0213bb18)->unk_202 - 1), 2));
            }
            func_02094f90((u8) arg0->unk_172, arg0->unk_94);
        }
    }
}
