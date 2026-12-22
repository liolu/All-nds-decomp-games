/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021079c0();           /* extern */
M2C_UNK func_02108ab0();                      /* extern */
M2C_UNK func_02108b10();           /* extern */
extern M2C_UNK data_022d6688;

void func_021088a8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_021079c0(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_021079c0(&data_022d6688, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02108b10(temp_r4, arg0);
    }
    func_02108ab0(arg0);
}
