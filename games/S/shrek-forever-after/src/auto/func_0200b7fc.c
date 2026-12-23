/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02008724();                            /* extern */
M2C_UNK func_0200a08c();                      /* extern */
M2C_UNK func_0200abb0();                      /* extern */
M2C_UNK func_0200d48c();                      /* extern */
M2C_UNK func_0200d574();                      /* extern */
M2C_UNK func_0200d634();                      /* extern */
M2C_UNK func_02057da8();                      /* extern */
M2C_UNK func_020db8ac();    /* extern */
extern M2C_UNK data_0210aef8;
extern M2C_UNK data_0213bec0;
extern M2C_UNK func_0200b75c;

void *func_0200b7fc(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)        = &data_0210aef8;
    M2C_FIELD(&data_0213bec0, s32 *, 0xC) = (s32) (M2C_FIELD(&data_0213bec0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x88));
    func_0200d48c(arg0 + 0xFC);
    func_0200d574(arg0 + 0xF0);
    func_0200d634(arg0 + 0xE4);
    func_0200a08c(arg0 + 0xD8);
    func_02057da8(arg0 + 0xCC);
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_02008724();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0 != 0) {
        func_020db8ac(temp_r0, 0x58, 8, &func_0200b75c);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    func_0200abb0(arg0);
    func_0200871c(arg0);
    return arg0;
}
