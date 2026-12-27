#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_ov002_021d0470();                /* extern */
s32 func_ov002_021d0940();           /* extern */
extern M2C_UNK data_ov002_021dc534;
extern M2C_UNK func_ov002_021ccd24;
extern M2C_UNK func_ov002_021ce854;
extern M2C_UNK func_ov002_021cedf0;

void *func_ov002_021cb868(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc534;
    func_02027834(func_ov002_021d0940(arg0, 0), 0x28, 8, &func_ov002_021cedf0);
    func_02027834(func_ov002_021d0940(arg0, 1), 0x28, 8, &func_ov002_021ce854);
    func_02027834(func_ov002_021d0940(arg0, 2), 0x38, 8, &func_ov002_021ccd24);
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x70));
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x74));
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x78));
    func_ov002_021d0470(arg0);
    func_02029180(arg0);
    return arg0;
}
