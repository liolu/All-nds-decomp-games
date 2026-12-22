/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020463cc();                       /* extern */
M2C_UNK func_02055138();                      /* extern */
M2C_UNK func_02055514();                      /* extern */
M2C_UNK func_0205b894();                            /* extern */

void *func_020473b4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = func_020463cc(0x2C);
    func_0205b894();
    func_02055138(temp_r4);
    func_02055514(temp_r4);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0) = arg0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 4) = arg2;
    return temp_r4;
}
