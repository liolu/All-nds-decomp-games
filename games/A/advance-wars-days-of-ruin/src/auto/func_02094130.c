#include "m2c.h"

s32 func_0209600c();                                /* extern */
M2C_UNK func_02096b50();                         /* extern */
M2C_UNK func_02096b6c();                         /* extern */
M2C_UNK func_02096b88();                         /* extern */

s32 func_02094130(void *arg0) {
    s16 temp_r0;
    void *temp_r1;

    if (func_0209600c() == 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 4);
        temp_r0 = M2C_FIELD(temp_r1, s16 *, 8);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_02096b50(M2C_FIELD(temp_r1, s32 *, 0xC));
                break;
            case 1:
                func_02096b6c(M2C_FIELD(temp_r1, s32 *, 0xC));
                break;
            case 2:
                func_02096b88(M2C_FIELD(temp_r1, s32 *, 0xC));
                break;
        }
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 0;
}
