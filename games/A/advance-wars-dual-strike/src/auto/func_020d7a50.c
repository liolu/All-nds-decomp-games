/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffa04c();            /* extern */
M2C_UNK func_020d7aa4();                            /* extern */
M2C_UNK func_020d7c54();                            /* extern */
M2C_UNK func_020d7f58();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d7a50(void) {
    void *temp_r2;

    func_020d7f58(1);
    func_020d7aa4();
    temp_r2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_01ffa04c(M2C_FIELD(temp_r2, s16 *, 0x28), M2C_FIELD(temp_r2, s16 *, 0x2A), temp_r2 + 0x170);
    func_020d7c54();
}
