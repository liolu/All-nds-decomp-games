#include "m2c.h"

M2C_UNK func_0208a028();                     /* extern */
M2C_UNK func_0208a468();                            /* extern */
extern s32 data_02271640;
extern s32 data_02271890;

s32 func_02089eb4(void) {
    func_0208a468();
    if (data_02271890 == 0) {
        return 0;
    }
    if (data_02271640 == 0xD) {
        func_0208a028(0);
    }
    return 1;
}
