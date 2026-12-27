/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02080638();             /* extern */
M2C_UNK func_02080ae8();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021b8038();                          /* extern */
s32 func_ov002_021b8954();                          /* extern */
M2C_UNK func_ov002_021bc284();           /* extern */
s32 func_ov002_021bc2a4();                  /* extern */
s32 func_ov002_021bc408();                  /* extern */
s32 func_ov002_021bd528();         /* extern */
s32 func_ov002_021bd558();         /* extern */
s32 func_ov002_021bd588();              /* extern */

void func_ov002_021bd384(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r6;

    func_0202b064(M2C_FIELD(arg0, s32 *, 0x1C), 3);
    func_02080638(arg0 + 0x20, 3);
    temp_r5                      = func_ov002_021b8038();
    temp_r4                      = func_ov002_021b8954();
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov002_021bd528(temp_r4, func_ov002_021bc408(temp_r5, M2C_FIELD(arg0, s32 *, 0x14)), 2);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_021bd558(temp_r4, func_ov002_021bc2a4(temp_r5, M2C_FIELD(arg0, s32 *, 0x14)), 2);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_021bd588(temp_r4, 2);
    temp_r4_2                    = func_ov002_021a7ab8(arg0);
    var_r6                       = 0;
    do {
        func_02080ae8(M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x20), temp_r4_2);
        var_r6 += 1;
    } while (var_r6 < 3);
    func_ov002_021bc284(temp_r5, arg0);
    func_02035e8c(0x65, 2);
}
