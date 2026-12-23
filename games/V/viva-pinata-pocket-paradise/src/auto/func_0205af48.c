/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();           /* extern */
M2C_UNK func_02004184();              /* extern */
M2C_UNK func_0201b4a0();                 /* extern */
M2C_UNK func_0205b058();                      /* extern */
extern M2C_UNK data_020b53f4;
extern M2C_UNK data_020b5418;
extern M2C_UNK data_020c43b8;
extern M2C_UNK data_020c43bc;

void *func_0205af48(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0201b4a0(arg0, 0x196);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b53f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b5418;
    if (M2C_FIELD(&data_020c43b8, void **, 8) != arg0) {
        if (M2C_FIELD(&data_020c43b8, void **, 8) != NULL) {
            func_02004184(M2C_FIELD(&data_020c43b8, void **, 8) + 4, &data_020c43bc);
        }
        M2C_FIELD(&data_020c43b8, void **, 8) = arg0;
        if (arg0 != NULL) {
            func_02004174(arg0 + 4, &data_020c43bc);
        }
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x37C);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_02004184(temp_r0 + 4, arg0 + 0x378);
        }
        M2C_FIELD(arg0, s32 *, 0x37C) = arg1;
        temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x37C);
        if (temp_r0_2 != 0) {
            func_02004174(temp_r0_2 + 4, arg0 + 0x378);
        }
    }
    func_0205b058(arg0);
    return arg0;
}
