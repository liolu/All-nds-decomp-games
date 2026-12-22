/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02000f50();                   /* extern */
extern M2C_UNK data_02116cb4;

s32 func_02045c84(s32 arg0, void *arg1) {
    func_02000f50(&data_02116cb4);
    return (M2C_FIELD(arg1, s8 *, 1) * 0x914) + arg0 + 4 + (M2C_FIELD(arg1, s16 *, 2) * 0xE8);
}
