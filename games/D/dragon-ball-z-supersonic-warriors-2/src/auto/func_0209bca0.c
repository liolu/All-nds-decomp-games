/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a7a44(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7d84(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020d9348;

void func_0209bca0(void) {
    *(s32 *) 0x04001014 = 0;
    func_020a8178(M2C_FIELD(data_020d9348, s32 *, 0x30), 0x20, 0x20);
    func_020a7a44(M2C_FIELD(data_020d9348, s32 *, 0x34), 0, M2C_FIELD(data_020d9348, s32 *, 0x3C));
    func_020a7d84(M2C_FIELD(data_020d9348, s32 *, 0x38), 0, 0x800);
}
