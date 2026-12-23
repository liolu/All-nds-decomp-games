/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bacc();                         /* extern */
M2C_UNK func_0208aed8();   /* extern */
M2C_UNK func_0208b440();                            /* extern */
M2C_UNK func_0208b4ac();                            /* extern */
M2C_UNK func_020b1308();                         /* extern */
M2C_UNK func_020b1a80();                /* extern */
M2C_UNK func_ov003_02147b40();                      /* extern */
M2C_UNK func_ov003_02147b58();                      /* extern */
extern void *data_ov003_02166b00;

void func_ov003_02153500(s32 arg0) {
    void *temp_r5;

    temp_r5                         = data_ov003_02166b00;
    M2C_FIELD(temp_r5, s32 *, 0x54) = arg0;
    func_020b1a80(arg0, 0);
    func_020b1308(arg0);
    if (arg0 != 0) {
        func_ov003_02147b40();
        func_0207bab8(M2C_FIELD(temp_r5, s32 *, 0x18));
        func_0208b4ac();
        return;
    }
    func_ov003_02147b58();
    func_0207bacc(M2C_FIELD(temp_r5, s32 *, 0x18));
    func_0208b440();
    func_0208aed8(0, 0, 0);
}
