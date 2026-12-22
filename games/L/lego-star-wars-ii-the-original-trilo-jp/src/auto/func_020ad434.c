/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ad1b8();              /* extern */
extern M2C_UNK data_021001f4;
extern M2C_UNK data_02100484;
extern M2C_UNK data_0210048c;
extern M2C_UNK data_0210b860;

void func_020ad434(s32 arg0) {
    func_020ad1b8(&data_02100484, *((M2C_UNK *) ((s8 *) &data_021001f4 + (M2C_FIELD(&data_0210b860, s32 *, 0x20) * 4))));
    M2C_FIELD(&data_0210b860, s32 *, 0x20) = arg0;
    func_020ad1b8(&data_0210048c, *((M2C_UNK *) ((s8 *) &data_021001f4 + (arg0 * 4))));
}
