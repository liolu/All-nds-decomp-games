/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203f340();                         /* extern */

void func_0204100c(void *arg0, s16 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x158);
    if (arg1 == M2C_FIELD(temp_r0, s16 *, 0x292)) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x292) = arg1;
    func_0203f340(M2C_FIELD(temp_r0, s16 *, 0x292));
}
