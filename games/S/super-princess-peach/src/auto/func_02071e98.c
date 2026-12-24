/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02071ee0(M2C_UNK, s32, void *);        /* extern */
M2C_UNK func_02071f4c();                            /* extern */
extern M2C_UNK data_0215b294;

void func_02071e98(M2C_UNK arg0, s32 arg1) {
    func_02071f4c();
    func_02071ee0(arg0, arg1, (M2C_UNK *) ((s8 *) &data_0215b294 + (arg1 << 9)));
}
