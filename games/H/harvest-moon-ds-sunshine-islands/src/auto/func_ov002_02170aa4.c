#include "m2c.h"

M2C_UNK func_02030638();                      /* extern */
M2C_UNK func_0204bf04();                      /* extern */
M2C_UNK func_02064124();                      /* extern */
M2C_UNK func_02064350();                      /* extern */
M2C_UNK func_020a5d3c();                /* extern */
M2C_UNK func_ov002_021724a8();                /* extern */
M2C_UNK func_ov002_02172de4();                /* extern */
M2C_UNK func_ov002_02173234();                /* extern */
extern void *data_02150a9c;
extern M2C_UNK data_ov002_021d57e8;

void *func_ov002_02170aa4(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d57e8;
    temp_r0                        = M2C_FIELD(arg0, void **, 0x68);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x40) != 0)) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5C4);
        if (temp_r0_2 != 0) {
            func_020a5d3c(temp_r0_2, 0);
        }
    }
    func_02064350(arg0 + 0xF0);
    func_02064124(arg0 + 0xE8);
    func_ov002_02173234(arg0 + 0xB4);
    func_ov002_02172de4(arg0 + 0x9C);
    func_ov002_021724a8(arg0 + 0x70);
    func_0204bf04(arg0);
    func_02030638(arg0);
    return arg0;
}
