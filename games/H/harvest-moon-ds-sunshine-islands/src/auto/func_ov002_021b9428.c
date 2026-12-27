#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02080638();             /* extern */
M2C_UNK func_02080ae8();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021b8038();                          /* extern */
s32 func_ov002_021b8954();                          /* extern */
M2C_UNK func_ov002_021b8e14();           /* extern */
s32 func_ov002_021b9598();      /* extern */
s32 func_ov002_021b95c8();         /* extern */
s32 func_ov002_021b95f8();              /* extern */

void func_ov002_021b9428(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0202b064(M2C_FIELD(arg0, s32 *, 0x1C), 3);
    func_02080638(arg0 + 0x20, 3);
    temp_r5                      = func_ov002_021b8038();
    temp_r0                      = func_ov002_021b8954();
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov002_021b9598(temp_r0, M2C_FIELD(arg0, void **, 0x14), 2);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_021b95c8(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x14), 2);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_021b95f8(temp_r0, 2);
    temp_r0_2                    = func_ov002_021a7ab8(arg0);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x20), temp_r0_2);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x24), temp_r0_2);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x28), temp_r0_2);
    func_ov002_021b8e14(temp_r5, arg0);
    func_02035e8c(0x65, 2);
}
