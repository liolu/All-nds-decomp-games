/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02204788();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_0220f2d8();                      /* extern */
M2C_UNK func_ov001_0220f348();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern s8 data_ov001_0221d8fc;
extern M2C_UNK func_ov001_0220f3b4;

void func_ov001_0220f274(void) {
    s32 sp0;

    data_ov001_0221d8fc = 0;
    func_ov001_0220f2d8();
    func_ov001_02206f24(0, &sp0);
    if (sp0 == 0) {
        func_ov001_02204314(0x31, -1, 0);
    }
    func_ov001_02204420(2);
    if (sp0 == 0) {
        func_ov001_02204738();
    }
    func_ov001_0220446c(0x2C);
    func_ov001_02203db0(0);
    func_ov001_0220f348();
    func_ov001_02204788(0);
    func_ov001_02211290(0xC);
    func_ov001_02206ee4(&func_ov001_0220f3b4);
}
