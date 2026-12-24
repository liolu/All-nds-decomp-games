/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov065_022256f0;
extern M2C_UNK data_ov065_02225b48;

void func_ov065_02222bb0(void *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020bd22c(sp0, &data_021ebfe9, 0x5D, 0);
    func_020a68dc(arg0 + 0x20, sp0);
    func_02016cf4(sp0);
    func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov065_022256f0 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_020a6d30(arg0 + 0x20, sp8, 0, 0);
    func_020a71f4(arg0 + 0x20, 0);
    func_020a6f74(arg0 + 0x20, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225b48));
}
