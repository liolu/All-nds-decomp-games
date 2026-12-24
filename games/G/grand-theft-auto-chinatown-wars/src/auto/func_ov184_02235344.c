/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ecc4(); /* extern */
s32 func_0201a38c();                       /* extern */
M2C_UNK func_020548e4();                            /* extern */
M2C_UNK func_020549d4();   /* extern */
M2C_UNK func_02054a34();            /* extern */
M2C_UNK func_02054da0();                 /* extern */
M2C_UNK func_ov184_02235a24();                /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_027e019c;
extern M2C_UNK func_02054d58;

void func_ov184_02235344(void *arg0) {
    s32 sp0[2];
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    func_020548e4();
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        if (func_0201a38c(&data_02178100) == 2) {
            temp_r0 = M2C_FIELD(arg0, void ***, 0x1F8);
            M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0, 0, 1);
            temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1F8);
            M2C_FIELD(*temp_r0_2, M2C_UNK (**)(void **, s32), 0x20)(temp_r0_2, 1);
            func_02054da0(arg0, 1);
        } else {
            temp_r0_3 = M2C_FIELD(arg0, void ***, 0x1F8);
            M2C_FIELD(*temp_r0_3, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0_3, 1, 1);
            temp_r0_4 = M2C_FIELD(arg0, void ***, 0x1F8);
            M2C_FIELD(*temp_r0_4, M2C_UNK (**)(void **, s32), 0x20)(temp_r0_4, 0);
            func_02054da0(arg0, 0);
        }
    }
    func_020549d4(arg0, arg0 + 0x344, sp0);
    func_02054a34(arg0, (s32) M2C_FIELD(arg0, s32 *, 0x344) >> 0xC, (s32) M2C_FIELD(arg0, s32 *, 0x348) >> 0xC);
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        func_0200ecc4(&data_027e019c, &func_02054d58, arg0);
    }
    func_ov184_02235a24(arg0);
}
