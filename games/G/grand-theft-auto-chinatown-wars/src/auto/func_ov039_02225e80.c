/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov039_02226f90;
extern M2C_UNK data_ov039_02226fb4;
extern M2C_UNK data_ov039_022270d4;
extern M2C_UNK data_ov039_02227140;
extern M2C_UNK data_ov039_02227450;

void func_ov039_02225e80(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020af454(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
            func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov039_022270d4 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
            func_020abd84(arg0 + 0x58, spC, 1);
            func_020abdb8(arg0 + 0x58, *((M2C_UNK *) ((s8 *) &data_ov039_02226f90 + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
        } else {
            func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov039_02227140 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
            func_020abd84(arg0 + 0x58, sp0, 1);
            func_020abdb8(arg0 + 0x58, *((M2C_UNK *) ((s8 *) &data_ov039_02226fb4 + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227450));
    }
}
