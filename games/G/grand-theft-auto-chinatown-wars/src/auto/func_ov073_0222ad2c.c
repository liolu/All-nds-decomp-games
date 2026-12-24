/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_ov073_0222a568();           /* extern */
s32 func_ov073_0222ad68();                          /* extern */
extern M2C_UNK data_ov073_0223067c;

void func_ov073_0222ad2c(void *arg0) {
    s32 sp0[3];
    s32 temp_r0;

    temp_r0 = func_ov073_0222ad68();
    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov073_0223067c + (0xC * temp_r0)));
    func_020abd84(arg0 + 0x1C, sp0, 1);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_ov073_0222a568(arg0, temp_r0);
}
