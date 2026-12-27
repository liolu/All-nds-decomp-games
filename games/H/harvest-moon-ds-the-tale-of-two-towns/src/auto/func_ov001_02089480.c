/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5e0();             /* extern */
void *func_ov001_0208efb8();                        /* extern */
extern M2C_UNK func_ov001_02089420;
extern M2C_UNK func_ov001_02089454;

void func_ov001_02089480(void) {
    void *temp_r0;

    temp_r0                                                = func_ov001_0208efb8();
    M2C_FIELD(temp_r0, M2C_UNK **, 0x10)                   = &func_ov001_02089420;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x14)                   = &func_ov001_02089454;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 0x5C) = 0x1FF;
    func_01ffa5e0(M2C_FIELD(temp_r0, void **, 0) + 0x20, 0);
}
