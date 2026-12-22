/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02078374();                            /* extern */
M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020d12a4();                /* extern */
M2C_UNK func_020d15a4();                /* extern */
s32 func_020d2ed0();                                /* extern */
M2C_UNK func_020d3208();                            /* extern */
extern M2C_UNK data_021116d0;
extern M2C_UNK data_02139d3c;

void func_020783c0(void) {
    s32 temp_r0;

    func_02078374();
    func_020cc16c(&data_021116d0);
    func_020d3208();
    temp_r0                                = func_020d2ed0();
    M2C_FIELD(&data_02139d3c, s32 *, 0x24) = temp_r0;
    func_020d12a4(temp_r0, 1);
    func_020d15a4(M2C_FIELD(&data_02139d3c, s32 *, 0x24), 3);
}
