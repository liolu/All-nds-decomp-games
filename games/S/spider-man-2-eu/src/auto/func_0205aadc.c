/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205a968();          /* extern */
M2C_UNK func_0205bfe8();                            /* extern */
extern M2C_UNK data_02164204;
extern s32 data_02164208;

void func_0205aadc(void) {
    s32 temp_r1;

    if ((s32) data_02164208 > 0) {
        temp_r1       = data_02164208 - 1;
        data_02164208 = temp_r1;
        if (temp_r1 == 0) {
            func_0205a968(&data_02164204, 1);
        }
    }
    func_0205bfe8();
}
