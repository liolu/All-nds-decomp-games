/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
extern M2C_UNK data_ov051_0222d678;
extern M2C_UNK data_ov051_0222d684;
extern M2C_UNK data_ov051_0222d864;
extern M2C_UNK data_ov051_0222ddd0;

void func_ov051_0222ab88(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    func_020a3818(sp10, &data_ov051_0222d684);
    func_020a3818(sp1C, &data_ov051_0222d678);
    func_ov051_02222260(arg0 + 0x1C, sp1C, sp10);
    func_02002008(sp0, 5);
    func_020a3818(sp4, &data_ov051_0222d864);
    func_020a1694(arg0 + 0x24, sp4, sp0);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222ddd0));
}
