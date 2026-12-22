/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_021079a8();            /* extern */
M2C_UNK func_021079c0();           /* extern */
s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
extern M2C_UNK data_022d70e4;

void *func_0210c084(void) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_0211237c();
    temp_r0 = func_021079a8(&data_022d70e4, 0);
    if (temp_r0 != NULL) {
        func_021079c0(&data_022d70e4, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_02112390(temp_r5);
    return temp_r0;
}
