/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb578();                            /* extern */
M2C_UNK func_020bb5b0();                            /* extern */
M2C_UNK func_020bb6e4();                            /* extern */
M2C_UNK func_020bb830();                      /* extern */
M2C_UNK func_020bbca8();                      /* extern */
M2C_UNK func_020bbd88();                 /* extern */
M2C_UNK func_020bc2b0();                      /* extern */
M2C_UNK func_020bcf78();                            /* extern */
extern void **data_0213c7e8;

void func_020bb904(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_0213c7e8;
    func_020bb5b0();
    func_020bc2b0(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020bbd88(temp_r0, temp_r4);
    }
    func_020bbca8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020bb830(temp_r4 + 0x9C);
    func_020bb578();
    func_020bb6e4();
    func_020bcf78();
}
