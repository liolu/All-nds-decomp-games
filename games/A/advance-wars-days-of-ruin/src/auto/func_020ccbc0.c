#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s16 func_0207ca38();     /* extern */
M2C_UNK func_0207cec0();                    /* extern */
extern s32 *data_027e0058;

void func_020ccbc0(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    func_0207cec0(*data_027e0058 + 0x6EF8, func_0207ca38(4, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60),
                                                         M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68)));
    temp_r5                         = *data_027e0058 + 0x5120;
    M2C_FIELD(temp_r5, s16 *, 0x28) = func_0207ca38(4, (s32) M2C_FIELD(arg0, s16 *, 0x6C), (s32) M2C_FIELD(arg0, s16 *, 0x6E),
                                                    M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68));
    temp_r5_2                       = *data_027e0058 + 0x5120;
    M2C_FIELD(temp_r5_2, s16 *, 0x2A) =
        func_0207ca38(4, (s32) M2C_FIELD(arg0, s16 *, 0x70), (s32) M2C_FIELD(arg0, s16 *, 0x72), M2C_FIELD(arg0, s32 *, 0x64),
                      M2C_FIELD(arg0, s32 *, 0x68));
    if (M2C_FIELD(arg0, s32 *, 0x64) != M2C_FIELD(arg0, s32 *, 0x68)) {
        return;
    }
    func_01ffa6fc(arg0);
}
