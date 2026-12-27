#include "m2c.h"

M2C_UNK func_0203caa8();             /* extern */
void *func_0203cf8c(); /* extern */
void *func_02068b58(); /* extern */
M2C_UNK func_02097db4();                            /* extern */
M2C_UNK func_ov002_0217fc2c();                /* extern */
u32 func_ov002_02182e84();                       /* extern */
extern M2C_UNK data_ov002_021a34dc;
extern M2C_UNK data_ov002_021a34fc;
extern M2C_UNK data_ov002_021a3524;

void *func_ov002_0217fa6c(void *arg0, s32 arg1) {
    u32 temp_r0;
    void *temp_r0_2;

    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3524;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    temp_r0                        = func_ov002_02182e84(arg1);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            M2C_FIELD(arg0, void **, 0x14) = func_02068b58(0, 0x80, 0x60, 0x100, 0xC0);
            func_ov002_0217fc2c(arg0);
            break;
        case 7:
            temp_r0_2 = func_0203cf8c(&data_ov002_021a34dc, &data_ov002_021a34fc, 0x80, 0x60, 0x100, 0xC0, 0x80);
            M2C_FIELD(arg0, void **, 0x14) = temp_r0_2;
            func_0203caa8(temp_r0_2, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x11) = -1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x13) = -1;
            break;
    }
    return arg0;
}
