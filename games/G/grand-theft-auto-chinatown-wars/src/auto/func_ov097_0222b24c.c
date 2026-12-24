/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov097_0222b284(); /* extern */
extern M2C_UNK data_ov097_0222f710;
extern M2C_UNK data_ov097_02230268;

void func_ov097_0222b24c(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230268));
    func_ov097_0222b284(arg0 + 0x20E0, &data_ov097_0222f710, 0xB4, sp0);
    func_02002a58(sp0);
}
