/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208dd34();                      /* extern */
M2C_UNK func_0209757c();                 /* extern */

void func_02081a08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0x4241434B;
    func_0209757c(M2C_FIELD(arg0, void **, 0x10), 0x4F55545F);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s8 *, 0x89) = 0;
    func_0208dd34(arg0 + 0xAC);
}
