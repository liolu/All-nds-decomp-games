/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov084_0222497c();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225668;

void func_ov084_02224924(void *arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov084_02225668);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    func_020a2e2c(1, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    func_ov084_0222497c(arg0);
}
