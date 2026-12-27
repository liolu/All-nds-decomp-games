/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_ov001_02130798();               /* extern */
M2C_UNK func_ov001_02141d88();                      /* extern */
extern M2C_UNK data_ov001_0225044c;

void func_ov001_02141cb4(void) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(&data_ov001_0225044c, void **, 4);
    func_ov001_02130798(0);
    func_0200ae8c(0);
    M2C_FIELD(temp_r5, s8 *, 0x42) = 0;
    func_ov001_02141d88();
    func_ov001_02130798(1);
    func_0200ae8c(1);
}
