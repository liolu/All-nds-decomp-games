/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0207155c();                 /* extern */
M2C_UNK func_02071580();                      /* extern */
M2C_UNK func_020715cc();                         /* extern */
M2C_UNK func_02083ac8();                 /* extern */
extern M2C_UNK data_0215947c;
extern M2C_UNK data_02159d9c;

void *func_020714e8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215947c;
    func_020715cc(arg0 + 4);
    func_02071580(arg0);
    if (arg1 != 0) {
        func_0207155c(arg0, arg1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159d9c;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    if (arg2 != 0) {
        func_02083ac8(arg0, arg2);
    }
    return arg0;
}
