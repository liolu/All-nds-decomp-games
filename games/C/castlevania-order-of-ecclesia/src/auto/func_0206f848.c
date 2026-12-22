#include "m2c.h"

M2C_UNK func_02028d00();                            /* extern */
M2C_UNK func_02028f88();                      /* extern */
M2C_UNK func_0206f788();             /* extern */
extern M2C_UNK data_020ffc58;

void func_0206f848(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x124), u16 *, 0x12) != M2C_FIELD(arg0, u16 *, 0x128)) {
        func_02028d00();
        return;
    }
    func_0206f788(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(&data_020ffc58, s32 *, 0x470));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(&data_020ffc58, s32 *, 0x474));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    func_02028f88(arg0);
}
