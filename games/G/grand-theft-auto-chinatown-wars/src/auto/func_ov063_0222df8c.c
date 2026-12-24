/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov063_0222dfe0(); /* extern */
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov063_0222e598;
extern M2C_UNK data_ov063_0222ebd0;
extern M2C_UNK data_ov063_0222f3c8;

void func_ov063_0222df8c(void *arg0) {
    s32 sp0[3];

    func_02016cf0(arg0, &data_ov063_0222f3c8);
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s8 *, 0x166C) = 0;
    func_020a3818(sp0, &data_ov063_0222e598);
    func_ov063_0222dfe0(&data_ov000_02217e78, sp0, 0x10E);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ebd0));
}
