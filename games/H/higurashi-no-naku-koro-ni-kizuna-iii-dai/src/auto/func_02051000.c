#include "m2c.h"

M2C_UNK func_020510e0();                            /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020ea264;
extern s32 data_0210ee00;

s32 func_02051000(void) {
    if (data_0210ee00 == 0) {
        func_020536d4(0, &data_020ea264);
        return -1;
    }
    func_020510e0();
    data_0210ee00 = 0;
    return 0;
}
