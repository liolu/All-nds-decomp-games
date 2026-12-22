/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020977e0();                         /* extern */
M2C_UNK func_020a18d0();          /* extern */
extern M2C_UNK data_020b90a8;

void func_0209b5b8(void *arg0) {
    s32 *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) == 2) {
            func_020977e0(M2C_FIELD(arg0, s32 *, 0));
        } else {
            func_020a18d0(0x15, &data_020b90a8);
        }
    }
    temp_r1 = M2C_FIELD(arg0, s32 **, 0x18);
    if (temp_r1 != NULL) {
        *temp_r1                      = 0;
        M2C_FIELD(arg0, s32 **, 0x18) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
}
