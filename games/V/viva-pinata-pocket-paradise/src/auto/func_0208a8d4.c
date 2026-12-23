/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208a56c();                 /* extern */
M2C_UNK func_0208a600();                      /* extern */
M2C_UNK func_0208a94c();                      /* extern */
M2C_UNK func_0208a9c8();                            /* extern */
M2C_UNK func_0208aa6c();                            /* extern */
M2C_UNK func_0208aa90();                            /* extern */
M2C_UNK func_0208adb0();                      /* extern */
M2C_UNK func_0208bd50();                            /* extern */
extern M2C_UNK data_020d3be0;

void func_0208a8d4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020d3be0, void ***, 8);
    func_0208aa6c();
    func_0208adb0(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0208a56c(temp_r0, temp_r4);
    }
    func_0208a600(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0208a94c(temp_r4 + 0x9C);
    func_0208aa90();
    func_0208a9c8();
    func_0208bd50();
}
