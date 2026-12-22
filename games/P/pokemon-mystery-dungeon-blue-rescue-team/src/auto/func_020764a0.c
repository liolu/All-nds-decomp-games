/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076114();                            /* extern */
M2C_UNK func_0207614c();                            /* extern */
M2C_UNK func_02076280();                            /* extern */
M2C_UNK func_020763cc();                      /* extern */
M2C_UNK func_02076844();                      /* extern */
M2C_UNK func_02076924();                 /* extern */
M2C_UNK func_02076f38();                      /* extern */
M2C_UNK func_0207800c();                            /* extern */
extern void **data_02135398;

void func_020764a0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_02135398;
    func_0207614c();
    func_02076f38(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02076924(temp_r0, temp_r4);
    }
    func_02076844(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020763cc(temp_r4 + 0x9C);
    func_02076114();
    func_02076280();
    func_0207800c();
}
