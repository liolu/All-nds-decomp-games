/* compiler: dsi/1.2 */
#include "m2c.h"

u8 func_ov001_0206d3a4();                     /* extern */

void func_ov001_02070020(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    M2C_FIELD(*arg0, u8 *, 0x34) =
        func_ov001_0206d3a4(M2C_FIELD(temp_r0, u8 *, 0x34), M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x4C), u8 *, 0x1B));
}
