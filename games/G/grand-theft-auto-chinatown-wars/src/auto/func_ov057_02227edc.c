/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov057_02225d9c(); /* extern */
extern M2C_UNK data_ov057_0222a02c;
extern M2C_UNK data_ov057_0222a038;
extern M2C_UNK data_ov057_0222a848;

void func_ov057_02227edc(void *arg0) {
    s32 spC[3];
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    func_020a3818(sp0, &data_ov057_0222a038);
    func_020a3818(spC, &data_ov057_0222a02c);
    func_ov057_02225d9c(arg0 + 0x24, spC, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a848));
}
