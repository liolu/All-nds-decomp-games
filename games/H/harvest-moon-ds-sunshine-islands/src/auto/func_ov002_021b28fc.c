#include "m2c.h"

M2C_UNK func_ov002_021a7bd0();               /* extern */
M2C_UNK func_ov002_021a7dbc(); /* extern */
M2C_UNK func_ov002_021a8180();               /* extern */
M2C_UNK func_ov002_021a842c();      /* extern */
s32 func_ov002_021a8470();                   /* extern */
s32 func_ov002_021a8498();                   /* extern */
extern M2C_UNK data_ov002_021d4250;
extern M2C_UNK data_ov002_021d4254;

s32 func_ov002_021b28fc(M2C_UNK arg0) {
    func_ov002_021a842c(arg0, 1);
    if (func_ov002_021a8470(arg0) == 0) {
        func_ov002_021a8180(arg0);
        if (func_ov002_021a8498(arg0) != 0) {
            func_ov002_021a7dbc(arg0, &data_ov002_021d4250, &data_ov002_021d4254, 4);
        }
    }
    func_ov002_021a7bd0(arg0);
    return 1;
}
