#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02044ed0();                /* extern */
s32 func_02059658();                          /* extern */
M2C_UNK func_02059660();             /* extern */
s32 func_ov002_021bdedc();           /* extern */
M2C_UNK func_ov002_021bea3c();                   /* extern */
extern u16 data_020ec7fe;

void func_ov002_021bde38(void *arg0) {
    if (data_020ec7fe & 1) {
        func_02059660(arg0, 1);
    }
    if (func_02059658(arg0) == 0) {
        return;
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x14), 5);
    func_02044ed0(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov002_021bdedc(arg0, 2);
    func_ov002_021bea3c(M2C_FIELD(arg0, s32 *, 0x10));
    func_02035e8c(0x65, 2);
}
