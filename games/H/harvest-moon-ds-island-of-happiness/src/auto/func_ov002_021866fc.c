#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_ov002_02180de8();                /* extern */
M2C_UNK func_ov002_02181040();                /* extern */
M2C_UNK func_ov002_021810ac();                /* extern */
M2C_UNK func_ov002_021818d0();                      /* extern */
u32 func_ov002_02182e84();                          /* extern */
M2C_UNK func_ov002_021863c0();                    /* extern */
extern M2C_UNK data_ov002_021a4324;
extern M2C_UNK func_ov002_02171874;
extern M2C_UNK func_ov002_0217f6a4;
extern M2C_UNK func_ov002_02180488;
extern M2C_UNK func_ov002_02186134;

void *func_ov002_021866fc(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a4324;
    func_ov002_021863c0(M2C_FIELD(arg0, u8 *, 0x10));
    func_ov002_021810ac(arg0);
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
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_02186134);
            break;
        case 5:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x14), 0x4C, 8, &func_ov002_02180488);
            break;
        case 6:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0217f6a4);
            break;
        case 7:
            func_0203ac84(M2C_FIELD(arg0, s32 *, 0x14), 0x50, 8, &func_ov002_02171874);
            break;
    }
    func_ov002_02180de8(arg0);
    func_0203c898(arg0);
    return arg0;
}
