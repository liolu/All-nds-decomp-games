/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                         /* extern */
M2C_UNK func_02053864();                            /* extern */
s32 func_ov182_02235404();          /* extern */
M2C_UNK func_ov182_022354a0();                /* extern */
extern M2C_UNK data_0217216c;

void func_ov182_02235104(void *arg0) {
    func_02053864();
    if (func_ov182_02235404(arg0, M2C_FIELD(&data_0217216c, u16 *, 8), M2C_FIELD(&data_0217216c, u16 *, 0xA)) != 0) {
        M2C_FIELD(arg0, s8 *, 0xB8) = 1;
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xB0));
        M2C_FIELD(arg0, s32 *, 0xBC) = 0x1E;
        M2C_FIELD(arg0, s8 *, 0xC0)  = 1;
        func_ov182_022354a0(arg0);
    }
}
