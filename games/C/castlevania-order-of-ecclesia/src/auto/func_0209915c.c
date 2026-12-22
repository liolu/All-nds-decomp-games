#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_0208d918();             /* extern */
void *func_0208d978();              /* extern */

void *func_0209915c(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_02007dd0();
    temp_r0 = func_0208d978(arg0, 0);
    if (temp_r0 != NULL) {
        func_0208d918(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_02007de4(temp_r4);
    return temp_r0;
}
