#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02080638();             /* extern */
M2C_UNK func_02080ae8();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021b8038();                          /* extern */
s32 func_ov002_021b8954();                          /* extern */
M2C_UNK func_ov002_021c467c();           /* extern */
s32 func_ov002_021c469c();                  /* extern */
s32 func_ov002_021c472c();                  /* extern */
s32 func_ov002_021c53ec();         /* extern */
s32 func_ov002_021c541c();         /* extern */
s32 func_ov002_021c544c();              /* extern */

void func_ov002_021c523c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    func_0202b064(M2C_FIELD(arg0, s32 *, 0x1C), 3);
    func_02080638(arg0 + 0x20, 3);
    temp_r6                      = func_ov002_021b8038();
    temp_r5                      = func_ov002_021b8954();
    temp_r4                      = func_ov002_021c469c(temp_r6, M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov002_021c53ec(temp_r5, func_ov002_021c472c(temp_r6, M2C_FIELD(arg0, s32 *, 0x14)), 2);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_021c541c(temp_r5, temp_r4, 2);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_021c544c(temp_r5, 2);
    temp_r0                      = func_ov002_021a7ab8(arg0);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x20), temp_r0);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x24), temp_r0);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x28), temp_r0);
    func_ov002_021c467c(temp_r6, arg0);
    func_02035e8c(0x65, 2);
}
