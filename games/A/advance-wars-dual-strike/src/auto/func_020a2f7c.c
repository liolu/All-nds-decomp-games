/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209f2a0();                            /* extern */
M2C_UNK func_020ac258();                            /* extern */
M2C_UNK func_020ac4c4();                            /* extern */
M2C_UNK func_020acbf0();                            /* extern */
M2C_UNK func_020ad6d0();                            /* extern */
M2C_UNK func_020ada24();                            /* extern */
M2C_UNK func_020b205c();                            /* extern */
M2C_UNK func_020b34ec();                            /* extern */
M2C_UNK func_020b40a8();                            /* extern */
M2C_UNK func_020b5380();                            /* extern */
M2C_UNK func_020b53fc();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020a2f7c(void) {
    void *temp_r1;

    func_0209f2a0();
    func_020b205c();
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    if ((M2C_FIELD(temp_r1, u8 *, 0x38) != 0) || (M2C_FIELD(temp_r1, u8 *, 0x3A) == 2)) {
        func_020b40a8();
    }
    func_020b34ec();
    func_020acbf0();
    func_020b53fc();
    func_020ad6d0();
    func_020ada24();
    func_020ac4c4();
    func_020ac258();
    func_020b5380();
}
