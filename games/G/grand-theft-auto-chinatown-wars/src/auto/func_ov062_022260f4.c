/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020b785c();                 /* extern */
s32 func_ov062_02221c04();               /* extern */
extern M2C_UNK data_ov062_022288c4;
extern M2C_UNK data_ov062_0222890c;
extern M2C_UNK data_ov062_02228e08;

void func_ov062_022260f4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    func_020b01d8(arg0 + 0x28, arg2);
    func_020b785c(arg0 + 0x68, arg3);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov062_0222890c + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
    func_02001c54(func_ov062_02221c04(arg0 + 0x74, 0), spC);
    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov062_022288c4 + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
    func_02001c54(func_ov062_02221c04(arg0 + 0x74, 1), sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228e08));
}
