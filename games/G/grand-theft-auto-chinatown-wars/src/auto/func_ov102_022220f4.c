/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02227920;

void func_ov102_022220f4(void *arg0) {
    s32 sp0[3];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0) && (M2C_FIELD(arg0, u8 *, 0xB0) != 0)) {
        func_020a3818(sp0, &data_ov102_02227920);
        func_020abd84(&data_021ec67c, sp0, 1);
        func_020abdb8(&data_021ec67c, 0);
    }
}
