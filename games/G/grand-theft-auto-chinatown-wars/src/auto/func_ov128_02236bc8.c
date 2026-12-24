/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02062254();              /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_ov128_02236c64();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_027e0118;

void func_ov128_02236bc8(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;
    void **temp_r0;

    func_020545f8();
    func_02062254(&data_021e1a48, 1);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0xA4);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xA4) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x198);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x198) = 0;
    }
    func_ov128_02236c64(arg0);
    func_020627e4(&data_021e1a48);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 0, 2);
}
