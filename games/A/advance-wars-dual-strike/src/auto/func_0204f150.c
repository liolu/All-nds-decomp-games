/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024054();           /* extern */
s32 func_020d8b20();                                /* extern */
extern M2C_UNK data_02178f38;
extern M2C_UNK data_02178fc8;
extern M2C_UNK data_02179088;

void func_0204f150(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x52);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_02024054(&data_02178f38, arg0);
            return;
        case 2:
            if (func_020d8b20() != 0) {
                func_02024054(&data_02179088, arg0);
                return;
            }
            func_02024054(&data_02178f38, arg0);
            return;
        default:
            func_02024054(&data_02178fc8, arg0);
            return;
    }
}
