/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204fd80();           /* extern */
M2C_UNK func_02055f30();                         /* extern */
extern M2C_UNK data_02199818;

void func_02056b60(void *arg0) {
    func_02055f30(M2C_FIELD(arg0, s32 *, 0x40));
    func_0204fd80(&data_02199818, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
