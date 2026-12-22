/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e4b4();                            /* extern */
extern s32 data_02142100;
extern s32 data_0214210c;
extern s32 data_02142110;

void func_0205da90(void) {
    if (data_02142110 != 0) {
        func_0204e4b4();
        data_02142110 = 0;
    }
    if (data_0214210c != 0) {
        func_0204e4b4();
        data_0214210c = 0;
    }
    data_02142100 = 0;
}
