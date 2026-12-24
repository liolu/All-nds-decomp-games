/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov021_0222cbac(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov021_02231c98;
extern M2C_UNK data_ov021_02231ca0;

void func_ov021_0222cb40(void *arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020af454();
    func_020aeedc(&data_021ec67c, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_02231ca0));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov021_02231c98));
    func_ov021_0222cbac(arg0 + 0x1364, spC, sp4, M2C_FIELD(arg0, s32 *, 0x1FDC), (s32) M2C_FIELD(arg0, u8 *, 0x21AC));
    func_01ff80e0((*(s32 *) sp4), sp4);
    func_01ff80e0((*(s32 *) spC), spC);
}
