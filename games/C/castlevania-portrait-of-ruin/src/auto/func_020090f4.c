/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004788();                            /* extern */
M2C_UNK func_0200bfbc();                         /* extern */
extern M2C_UNK data_0213174c;

void func_020090f4(s32 arg0) {
    func_0200bfbc(M2C_FIELD(((arg0 * 0x3C) + (s32) &data_0213174c), s32 *, 0x20));
    func_02004788();
}
