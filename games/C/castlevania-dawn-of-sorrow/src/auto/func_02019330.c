/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200ca4c();                            /* extern */
extern void *data_0208ac20;

void func_02019330(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(data_0208ac20, s32 *, 0x3689C));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(data_0208ac20, s32 *, 0x368A0));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    func_0200ca4c();
}
