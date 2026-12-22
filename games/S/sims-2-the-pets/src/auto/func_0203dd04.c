/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077cac();              /* extern */
M2C_UNK func_02077eb0(); /* extern */
M2C_UNK func_020d5ee0();                      /* extern */
extern M2C_UNK data_02139d3c;

void func_0203dd04(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xCA0) == 0xF0) {
        func_02077eb0(&data_02139d3c, 2, 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xCA0) <= 0xF0) {
        return;
    }
    if (func_02077cac(&data_02139d3c, 2) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)     = 4;
    M2C_FIELD(arg0, s32 *, 0xCA0) = 0;
    func_020d5ee0(arg0 + 0x1C);
}
