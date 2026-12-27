/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029628();                         /* extern */
s32 func_0202c978();                /* extern */
s32 func_0202d0a8();                         /* extern */
s32 func_0202d0e4();                                /* extern */
extern s32 data_0203b910;

void func_0202d2f8(void) {
    s32 temp_r4;

    func_02029628(0x360000);
    temp_r4       = data_0203b910;
    data_0203b910 = 0xE;
    if (func_0202d0e4() != 1) {
        if (func_0202c978(2, 0) != 0) {
            do {
                func_02029628(0x51D23);
            } while (func_0202c978(2, 0) != 0);
        }
        if (func_0202d0a8(1) == 0) {
            do {
                func_02029628(5);
            } while (func_0202d0a8(1) == 0);
        }
    }
    data_0203b910 = temp_r4;
}
