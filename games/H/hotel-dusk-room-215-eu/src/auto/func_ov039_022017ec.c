#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_0208ae08();                         /* extern */
extern M2C_UNK data_02101a58;

void func_ov039_022017ec(s32 arg0) {
    func_0208ae08(arg0 + 0x340);
    func_02085af4(&data_02101a58, 7, 0xC, 0x2000, 0x1F, 1, 0x7FFF, 0);
}
