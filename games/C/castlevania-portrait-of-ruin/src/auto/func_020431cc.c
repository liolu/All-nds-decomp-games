/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020118f4(); /* extern */
s32 func_020436f0();                                /* extern */
M2C_UNK func_02043db8();                            /* extern */
M2C_UNK func_02043dcc();                            /* extern */
extern M2C_UNK data_0213d348;

s32 func_020431cc(void) {
    func_02043dcc();
    if (func_020118f4(0, &data_0213d348, 0x2DC, 1) == 0) {
        func_02043db8();
        return 2;
    }
    if (func_020436f0() != 0) {
        func_02043db8();
        return 2;
    }
    func_02043db8();
    return 0;
}
