/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02016d24();                      /* extern */
s32 func_020196b8();                       /* extern */
M2C_UNK func_02036ec8(); /* extern */
extern M2C_UNK data_0207703c;
extern M2C_UNK data_020775bc;
extern M2C_UNK data_0210ef68;
extern M2C_UNK data_0215aaf4;
extern M2C_UNK data_0215df54;

void *func_02016ed8(void *arg0, s32 arg1) {
    func_02036ec8(arg0, func_020196b8(&data_020775bc), &data_0207703c, &data_0215aaf4, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ef68;
    M2C_FIELD(arg0, s32 *, 0x128)  = (s32) M2C_FIELD(&data_0215df54, s32 *, 0x54);
    func_02016d24(arg0);
    return arg0;
}
