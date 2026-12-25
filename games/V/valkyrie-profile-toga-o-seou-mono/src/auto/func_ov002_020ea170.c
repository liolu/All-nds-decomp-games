/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02067800();
extern M2C_UNK data_ov002_020f2144;

void func_ov002_020ea170(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02067800(arg1, (arg2 - 1) + ((u8 *) &data_ov002_020f2144)[arg3 * 2]);
}
