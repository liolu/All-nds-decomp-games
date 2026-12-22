/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f8ac();                                /* extern */
s32 func_0202f8b4();                    /* extern */
M2C_UNK func_02030910();                            /* extern */
s32 func_02030944();                                /* extern */
s32 func_02031190();                                /* extern */
M2C_UNK func_02031460();                     /* extern */
extern void *data_020e0524;

void func_0203127c(void) {
    s32 temp_r4;

    if (func_02030944() != 3) {
        return;
    }
    func_02030910();
    if (func_02031190() != 0) {
        func_02031460(3);
        return;
    }
    temp_r4 = func_0202f8b4(M2C_FIELD(data_020e0524, s32 *, 8), 0xA);
    if (temp_r4 > func_0202f8ac()) {
        func_02031460(2);
        return;
    }
    func_02031460(1);
}
