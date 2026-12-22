/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b70f0();                            /* extern */
M2C_UNK func_020b7218();                      /* extern */
M2C_UNK func_020b75cc();                      /* extern */
M2C_UNK func_020b7abc();                      /* extern */
M2C_UNK func_020b823c();                            /* extern */
extern void **data_0214afb4;
extern M2C_UNK data_0214afd0;

void func_020b72f4(void) {
    void *temp_r4;

    func_020b823c();
    temp_r4 = *data_0214afb4;
    func_020b7abc(temp_r4);
    func_020b75cc(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_0214afd0 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_020b7218(temp_r4 + 0x90);
    func_020b70f0();
}
