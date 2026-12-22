/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209f2a0();                            /* extern */
s32 func_020a210c();                             /* extern */
M2C_UNK func_020afafc();                            /* extern */
M2C_UNK func_020b0320();                            /* extern */
M2C_UNK func_020b1418();                            /* extern */
M2C_UNK func_020b1954();                            /* extern */
M2C_UNK func_020b205c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020a2ba4(void) {
    void *temp_r2;

    func_0209f2a0();
    if (func_020a210c(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38)) >= 0x14) {
        func_020b1418();
    }
    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(((M2C_FIELD(temp_r2, u16 *, 2) * 0x98) + M2C_FIELD(temp_r2, s32 *, 0x5A58)), u8 *, 0x2E) != 3) {
        func_020b1954();
        func_020afafc();
    }
    if ((u32) ((u32) (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38),
                                u16 *, 6)
                      << 0x19) >>
               0x19) <= 0x3CU) {
        func_020b0320();
    }
    func_020b205c();
    func_020b1418();
    if ((u32) ((u32) (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38),
                                u16 *, 6)
                      << 0x19) >>
               0x19) <= 0x3CU) {
        return;
    }
    func_020b0320();
}
