/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK *func_0206c24c();      /* extern */
M2C_UNK *func_0207a468();                        /* extern */
void *func_020bf2a8();                              /* extern */
extern M2C_UNK data_020ec778;
extern M2C_UNK data_020ec77c;

void func_020bf810(u32 arg0) {
    void *temp_r4;

    temp_r4 = func_020bf2a8();
    if ((arg0 < 0x15CU) && (arg0 != 0)) {
        if (M2C_FIELD(temp_r4, s32 *, 0x24) != 0) {
            func_0201d1d0(M2C_FIELD(temp_r4, s32 *, 0x24), -1, 0, 0, func_0207a468((s16) arg0));
        }
        if (M2C_FIELD(temp_r4, s32 *, 0x28) == 0) {
            return;
        }
        func_0201d1d0(M2C_FIELD(temp_r4, s32 *, 0x28), -1, 0, 0, func_0206c24c((s16) arg0, 0, 0));
        return;
    }
    func_0201d1d0(M2C_FIELD(temp_r4, s32 *, 0x24), -1, 0, 0, &data_020ec778);
    func_0201d1d0(M2C_FIELD(temp_r4, s32 *, 0x28), -1, 0, 0, &data_020ec77c);
}
