/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov097_0222677c();                   /* extern */
M2C_UNK func_ov097_0222a9b4();        /* extern */
extern M2C_UNK data_ov097_02230270;

void func_ov097_0222bb44(s32 arg0) {
    s32 sp0[2];

    func_ov097_0222677c(arg0 + 0x1398);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230270));
    func_ov097_0222a9b4(arg0 + 0x1398, sp0);
    func_02002a58(sp0);
}
