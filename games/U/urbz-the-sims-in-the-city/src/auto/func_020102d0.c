/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000eb0();                /* extern */
M2C_UNK func_02000ec8();                /* extern */
M2C_UNK func_02001dac();               /* extern */
extern void *data_021420d0;

void func_020102d0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        func_02000ec8(M2C_FIELD(data_021420d0, s32 *, 0x18), 1);
        func_02001dac(M2C_FIELD(data_021420d0, s32 *, 0x18), arg0 << 0x10, arg1 << 0x10);
        return;
    }
    func_02000eb0(M2C_FIELD(data_021420d0, s32 *, 0x18), 1);
}
