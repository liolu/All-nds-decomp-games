/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225ea8;
extern M2C_UNK data_ov094_022261b0;

void func_ov094_02225128(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02016cbc(arg0 + 0x54);
    func_02016cbc(arg0 + 0x5C, arg2);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_020a3818(sp0, &data_ov094_02225ea8);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
    func_020abf90(&data_021ec67c, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_022261b0));
}
