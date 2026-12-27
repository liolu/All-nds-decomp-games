#include "m2c.h"

M2C_UNK func_0203c9b4();                      /* extern */
M2C_UNK func_0203e41c();                      /* extern */
M2C_UNK func_020429f0();                   /* extern */
M2C_UNK func_02042a74();                   /* extern */
extern M2C_UNK data_02075c50;
extern M2C_UNK data_020762c8;

void func_0203e384(void *arg0) {
    func_020429f0(&data_020762c8);
    if (M2C_FIELD(&data_02075c50, s32 *, 4) != 0) {
        func_020429f0(M2C_FIELD(&data_02075c50, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0203c9b4(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0203e41c(arg0);
    func_02042a74(&data_020762c8);
    if (M2C_FIELD(&data_02075c50, s32 *, 4) == 0) {
        return;
    }
    func_02042a74(M2C_FIELD(&data_02075c50, s32 *, 4) + 0x4C8);
}
