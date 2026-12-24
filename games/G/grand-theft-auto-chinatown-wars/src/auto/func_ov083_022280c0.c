/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01d8();                         /* extern */
M2C_UNK func_ov083_0222579c(); /* extern */
extern M2C_UNK data_ov083_0222ca1c;
extern M2C_UNK data_ov083_0222ca28;
extern M2C_UNK data_ov083_0222db10;

void func_ov083_022280c0(void *arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp0[3];

    func_020b01d8(arg0 + 0x29C);
    M2C_FIELD(arg0, s32 *, 0x2A4) = arg2;
    func_020a3818(sp0, &data_ov083_0222ca28);
    func_020a3818(spC, &data_ov083_0222ca1c);
    func_ov083_0222579c(arg0 + 0x2A8, spC, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222db10));
}
