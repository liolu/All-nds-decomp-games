#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_ov002_02180de8();                /* extern */
M2C_UNK func_ov002_02181040();                /* extern */
M2C_UNK func_ov002_021810ac();                      /* extern */
M2C_UNK func_ov002_021818d0();                      /* extern */
u32 func_ov002_02182e84();                          /* extern */
extern M2C_UNK data_ov002_021a3d40;
extern M2C_UNK func_ov002_021716a0;
extern M2C_UNK func_ov002_021802b4;
extern M2C_UNK func_ov002_02185f50;
extern M2C_UNK func_ov002_021875a4;

void *func_ov002_02184678(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3d40;
    func_ov002_021810ac();
    func_ov002_02181040(arg0);
    func_ov002_021818d0();
    temp_r0 = func_ov002_02182e84();
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x10), 0x48, 8, &func_ov002_02185f50);
            break;
        case 5:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x10), 0x4C, 8, &func_ov002_021802b4);
            break;
        case 6:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x10), 0x48, 8, &func_ov002_021875a4);
            break;
        case 7:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x10), 0x50, 8, &func_ov002_021716a0);
            break;
    }
    func_ov002_02180de8(arg0);
    func_0203c898(arg0);
    return arg0;
}
