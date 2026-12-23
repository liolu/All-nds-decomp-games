/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_0200b30c();                        /* extern */
void *func_020953a0();                /* extern */
s32 func_020a6ee8();                             /* extern */
void *func_020bb988();                /* extern */
extern s32 data_02148910;
extern M2C_UNK data_0214b370;
extern M2C_UNK data_0214e4ec;

s32 func_020658e8(s32 arg0, void **arg1) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((func_020a6ee8(data_02148910) == 2) && (temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x28) == 0)) {
        temp_r0 = func_0200b30c(
            ((s32) M2C_FIELD(
                 func_020953a0(&data_0214e4ec,
                               M2C_FIELD(func_020bb988(&data_0214b370, M2C_FIELD(temp_r4, s32 *, 0x30)), u16 *, 0x3A)),
                 s32 *, 4) >>
             0x16)
                << 0xC,
            0x64);
        M2C_FIELD(temp_r4, s32 *, 0x2B0) = temp_r0;
        M2C_FIELD(temp_r4, s32 *, 0x2B4) = temp_r0;
        M2C_FIELD(temp_r4, s32 *, 0x2B8) = temp_r0;
    }
    return 0;
}
