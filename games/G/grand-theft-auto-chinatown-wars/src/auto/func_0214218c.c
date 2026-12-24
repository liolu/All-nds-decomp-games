/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135370(); /* extern */
M2C_UNK func_021356d0();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_021421f0();                   /* extern */
extern void *data_021fcda8;
extern M2C_UNK data_021fcdac;
extern M2C_UNK data_021fd1d0;
extern M2C_UNK func_021421fc;

void func_0214218c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if (data_021fcda8 == NULL) {
        data_021fcda8 = arg0;
        func_021421f0(arg0 + 0xC4);
        func_021421f0(&data_021fcdac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02135370(arg0, &func_021421fc, arg0, &data_021fd1d0, 0x400, 0x14);
        func_021356d0(arg0);
    }
    func_021366e8(temp_r4);
}
