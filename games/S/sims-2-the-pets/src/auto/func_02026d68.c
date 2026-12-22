/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02000f50();                   /* extern */
M2C_UNK func_0204119c();                            /* extern */
s32 func_020751d4();                    /* extern */
extern M2C_UNK data_02116cb4;
extern M2C_UNK data_02139d3c;

void func_02026d68(void) {
    if (func_020751d4(M2C_FIELD(&data_02139d3c, s32 *, 8), 0x17) == 0) {
        return;
    }
    func_02000f50(&data_02116cb4);
    func_0204119c();
}
