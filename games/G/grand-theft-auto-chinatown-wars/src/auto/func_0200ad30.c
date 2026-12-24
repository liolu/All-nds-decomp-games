/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02002ed8();              /* extern */
M2C_UNK func_02002f58();              /* extern */
M2C_UNK func_020094cc();                   /* extern */
extern M2C_UNK data_02158c54;
extern M2C_UNK data_021716a0;
extern M2C_UNK data_02172268;
extern M2C_UNK data_027e0154;

M2C_UNK *func_0200ad30(M2C_UNK *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c54;
    func_02002f58(&data_02172268, M2C_FIELD(arg0, s32 *, 0x40));
    func_02002ed8(&data_02172268, M2C_FIELD(arg0, s32 *, 0x40));
    func_02001498(&data_027e0154, M2C_FIELD(arg0, s32 *, 0x5C));
    func_02001498(&data_027e0154, M2C_FIELD(arg0, s32 *, 0x60));
    func_020094cc(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)              = (M2C_UNK *) M2C_FIELD(&data_021716a0, M2C_UNK **, 0x18);
    M2C_FIELD(&data_021716a0, M2C_UNK **, 0x18) = arg0;
    M2C_FIELD(&data_021716a0, u16 *, 0x1C)      = (u16) (M2C_FIELD(&data_021716a0, u16 *, 0x1C) + 1);
    return arg0;
}
