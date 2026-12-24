/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d378;
extern M2C_UNK data_ov058_0222d4f4;
extern M2C_UNK data_ov058_0222e028;

void func_ov058_02225a78(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov058_0222d4f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x124))));
    func_020a6d30(arg0 + 0xD0, sp8, 0, 0);
    func_020b40d4(arg0 + 0xD0, *((M2C_UNK *) ((s8 *) &data_ov058_0222d378 + (M2C_FIELD(arg0, s32 *, 0x124) * 4))));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222e028));
    func_020b61e8(&data_021ebfe2, 0x96, sp0);
    func_02002a58(sp0);
}
