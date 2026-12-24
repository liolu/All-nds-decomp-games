/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();               /* extern */
M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02002968();                         /* extern */
M2C_UNK func_02092a38();                      /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215f8a4;
extern M2C_UNK data_027e0980;
extern M2C_UNK func_02087308;

void *func_0209216c(void *arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f8a4;
    temp_r0                        = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(arg0, void **, 0x48) = NULL;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0, u8 *, 8) == 0) && (temp_r0 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(), 4)(temp_r0);
        }
    }
    func_02092a38(arg0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r5 != 0) {
        func_02002968(temp_r5 + 8);
        func_02002968(temp_r5 + 4);
        func_02001498(&data_027e0980, temp_r5);
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, u8 *, 8) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0_2, u8 *, 8) == 0) && (temp_r0_2 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x44), arg0 + 0x44);
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x40), arg0 + 0x40);
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x34), arg0 + 0x34);
    func_02148bac(arg0 + 0xC, 0xA, 4, &func_02087308);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    *M2C_FIELD(arg0, s32 **, 4)    = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 4), arg0 + 4);
    return arg0;
}
