#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0204420c();                            /* extern */
M2C_UNK func_ov002_0215a02c();                      /* extern */
M2C_UNK func_ov002_021b84b0();                /* extern */
s32 func_ov002_021b89ec();                          /* extern */
void *func_ov002_021b8a84();                  /* extern */
extern M2C_UNK data_ov002_021dbaec;
extern M2C_UNK func_ov002_021bce34;

void *func_ov002_021baf64(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dbaec;
    func_02027834(func_ov002_021b89ec(), 0x34, 8, &func_ov002_021bce34);
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x54));
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x50));
    temp_r4 = func_ov002_021b8a84(arg0);
    func_0204420c();
    if (M2C_FIELD(temp_r4, s32 *, 0x5C4) != 0) {
        func_ov002_0215a02c();
    }
    func_ov002_021b84b0(arg0);
    func_02029180(arg0);
    return arg0;
}
