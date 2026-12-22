/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016d24();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020e4a3c(); /* extern */
extern M2C_UNK data_020fd2b0;
extern M2C_UNK func_0200ab28;

void *func_0200abac(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd2b0;
    temp_r1                        = M2C_FIELD(arg0, void **, 0xD8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s32 *, 8) | 2);
    }
    func_020e4a3c(arg0 + 0xDC, 3, 8, &func_0200ab28);
    func_02016d24(arg0);
    func_0205da90(arg0);
    return arg0;
}
