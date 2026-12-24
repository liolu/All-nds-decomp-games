/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020618ac();                   /* extern */
M2C_UNK func_02062830(); /* extern */
extern M2C_UNK data_0208f220;
extern M2C_UNK data_0208f228;

M2C_UNK *func_02073b98(s32 arg0) {
    func_020618ac(&data_0208f228);
    func_02062830(&data_0208f220, 0, -1, 0x60, arg0);
    return &data_0208f220;
}
