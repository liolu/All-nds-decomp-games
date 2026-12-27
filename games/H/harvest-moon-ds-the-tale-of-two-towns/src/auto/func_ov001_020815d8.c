/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
extern void *data_02052694;
extern M2C_UNK data_02052698;
extern u8 data_0205a798;

void func_ov001_020815d8(void) {
    void *temp_r2;

    temp_r2                         = (M2C_UNK *) ((s8 *) &data_02052698 + (data_0205a798 << 7));
    data_02052694                   = temp_r2;
    M2C_FIELD(temp_r2, s16 *, 0x5C) = 0x4F;
    func_0200ae8c(0);
    func_0200b514(6, 1);
    func_0200ae8c(1);
    M2C_FIELD(data_02052694, s16 *, 0x5A) = 0x4B;
}
