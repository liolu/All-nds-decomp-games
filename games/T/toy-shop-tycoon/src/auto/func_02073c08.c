/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206080c();                            /* extern */
M2C_UNK func_02073acc();          /* extern */
extern s32 data_0208f214;
extern M2C_UNK data_0208f220;

void func_02073c08(void) {
    s32 temp_r1;

    if ((s32) data_0208f214 > 0) {
        temp_r1       = data_0208f214 - 1;
        data_0208f214 = temp_r1;
        if (temp_r1 == 0) {
            func_02073acc(&data_0208f220, 1);
        }
    }
    func_0206080c();
}
