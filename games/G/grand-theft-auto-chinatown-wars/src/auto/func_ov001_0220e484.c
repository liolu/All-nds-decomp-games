/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_022046f8();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220e4cc();                      /* extern */
M2C_UNK func_ov001_0220e57c();                      /* extern */
M2C_UNK func_ov001_0220e9c8();                      /* extern */
void *func_ov001_022157c4();                /* extern */
extern M2C_UNK data_ov001_0221d8ec;
extern M2C_UNK func_ov001_0220e62c;

void func_ov001_0220e484(void) {
    void *temp_r0;

    temp_r0                                     = func_ov001_022157c4(0x20, 4);
    M2C_FIELD(&data_ov001_0221d8ec, void **, 4) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1D)              = 0;
    func_ov001_0220e4cc();
    func_ov001_022046f8(1);
    func_ov001_02204314(0x2F, -1, 0);
    func_ov001_02204420(0);
    func_ov001_0220e57c();
    func_ov001_0220e9c8();
    func_ov001_02206ee4(&func_ov001_0220e62c);
}
