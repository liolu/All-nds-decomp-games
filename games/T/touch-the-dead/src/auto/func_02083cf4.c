/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02083cd4();                      /* extern */
M2C_UNK func_0208a9f8();          /* extern */
M2C_UNK func_0208ade0();                         /* extern */
M2C_UNK func_0208aec0();                         /* extern */
s32 func_0208af04();                                /* extern */
M2C_UNK func_0208d53c();                      /* extern */
M2C_UNK func_0208d54c();                      /* extern */

void func_02083cf4(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0208a9f8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0208d53c(arg0 + 8);
        func_0208d54c(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_0208af04();
        func_0208ade0(1);
        func_0208aec0(temp_r5);
    }
    func_02083cd4(arg0);
}
