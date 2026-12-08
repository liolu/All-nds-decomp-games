/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov007_02160db8();                            /* extern */
extern M2C_UNK data_ov007_02165ce0;

void func_ov007_02160de4(s32 arg0) {
    if (M2C_FIELD(&data_ov007_02165ce0, s32 *, 0x28) != 0) {
        return;
    }
    M2C_FIELD(&data_ov007_02165ce0, s32 *, 0x28) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov007_02160db8();
}
