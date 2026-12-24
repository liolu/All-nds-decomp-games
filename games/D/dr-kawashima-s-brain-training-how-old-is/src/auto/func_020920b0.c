/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
void *func_0208d8ac();              /* extern */
M2C_UNK func_0208d8c4();             /* extern */

void *func_020920b0(M2C_UNK arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_02006e9c();
    temp_r0 = func_0208d8ac(arg0, 0);
    if (temp_r0 != NULL) {
        func_0208d8c4(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_02006eb0(temp_r5);
    return temp_r0;
}
