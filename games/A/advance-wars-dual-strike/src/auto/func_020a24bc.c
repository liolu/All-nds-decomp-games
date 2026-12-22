/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209f2a0();                            /* extern */
M2C_UNK func_020ac258();                            /* extern */
M2C_UNK func_020b1fa0();                            /* extern */
M2C_UNK func_020b205c();                            /* extern */
M2C_UNK func_020b5380();                            /* extern */
M2C_UNK func_020b5c8c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020a24bc(void) {
    void *temp_r1;

    func_0209f2a0();
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x38);
    if ((M2C_FIELD(temp_r1, u8 *, 0) == 0x17) && (M2C_FIELD(temp_r1, u8 *, 4) == 0)) {
        func_020b205c();
    } else {
        func_020b1fa0();
    }
    func_020b5c8c();
    func_020ac258();
    func_020b5380();
}
