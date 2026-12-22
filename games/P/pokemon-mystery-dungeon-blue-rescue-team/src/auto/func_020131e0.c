/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02012ae8();                     /* extern */
M2C_UNK func_02013078();                     /* extern */
extern s16 data_020e8fe8;
extern s16 data_020e8ff0;
extern M2C_UNK data_020e8ff4;

void func_020131e0(void) {
    func_02013078(1);
    func_02012ae8(0);
    data_020e8ff0                       = 0;
    data_020e8fe8                       = 0;
    M2C_FIELD(&data_020e8ff4, s16 *, 0) = -1;
    M2C_FIELD(&data_020e8ff4, s16 *, 2) = -1;
}
