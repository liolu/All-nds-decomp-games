/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02051224();                   /* extern */
M2C_UNK func_02055cbc(); /* extern */
M2C_UNK func_02055f68();                      /* extern */
s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
extern void *data_020b2748;
extern M2C_UNK data_020b274c;
extern M2C_UNK data_020b2b70;
extern M2C_UNK func_02051230;

void func_020511c0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020570e4();
    if (data_020b2748 == NULL) {
        data_020b2748 = arg0;
        func_02051224(arg0 + 0xC4);
        func_02051224(&data_020b274c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02055cbc(arg0, &func_02051230, arg0, &data_020b2b70, 0x400, 0x14);
        func_02055f68(arg0);
    }
    func_020570f8(temp_r4);
}
