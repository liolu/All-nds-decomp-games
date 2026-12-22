/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02045dac();                            /* extern */
extern void *data_022cacec;

void func_02043cf4(u8 *arg0) {
    func_0200b930(0x10002);
    M2C_FIELD(data_022cacec, s8 *, 0x31) = (s8) (((s32) *arg0 >> 1) + 1);
    M2C_FIELD(data_022cacec, s8 *, 0x32) = (s8) (*arg0 & 1);
    func_02045dac();
}
