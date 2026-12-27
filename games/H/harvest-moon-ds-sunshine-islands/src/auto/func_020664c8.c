#include "m2c.h"

M2C_UNK func_02030638();                         /* extern */
M2C_UNK func_02066668();                         /* extern */
M2C_UNK func_ov002_02170a20();                   /* extern */
M2C_UNK func_ov002_021741c4();                   /* extern */

s32 func_020664c8(s32 arg0) {
    func_ov002_021741c4(arg0 + 0x110);
    func_02066668(arg0 + 0x108);
    func_ov002_02170a20(arg0);
    func_02030638(arg0);
    return arg0;
}
