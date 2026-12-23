/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200878c();                            /* extern */
M2C_UNK func_02009e84();                      /* extern */
M2C_UNK func_0200a768();                      /* extern */
M2C_UNK func_0200d09c();                      /* extern */
M2C_UNK func_0200d184();                      /* extern */
M2C_UNK func_0200d244();                      /* extern */
M2C_UNK func_020482f8();                      /* extern */
M2C_UNK func_020c0cd8();    /* extern */
extern M2C_UNK data_020e8468;
extern M2C_UNK data_020fdf80;
extern M2C_UNK func_0200b368;

void *func_0200b408(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)        = &data_020e8468;
    M2C_FIELD(&data_020fdf80, s32 *, 0xC) = (s32) (M2C_FIELD(&data_020fdf80, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x88));
    func_0200d09c(arg0 + 0xFC);
    func_0200d184(arg0 + 0xF0);
    func_0200d244(arg0 + 0xE4);
    func_02009e84(arg0 + 0xD8);
    func_020482f8(arg0 + 0xCC);
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_0200878c();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0 != 0) {
        func_020c0cd8(temp_r0, 0x58, 8, &func_0200b368);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    func_0200a768(arg0);
    func_02008784(arg0);
    return arg0;
}
