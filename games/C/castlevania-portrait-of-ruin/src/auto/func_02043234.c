/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011998(); /* extern */
s32 func_02043744(); /* extern */
M2C_UNK func_02043db8();                            /* extern */
M2C_UNK func_02043dcc();                            /* extern */
extern M2C_UNK data_0213d348;

s32 func_02043234(void) {
    func_02043dcc();
    if (func_02011998(0, &data_0213d348, 0x2DC, 1) == 0) {
        func_02043db8();
        return 1;
    }
    if (func_02043744(0, 0, &data_0213d348, 0x2DC) == 0) {
        func_02043db8();
        return 4;
    }
    func_02043db8();
    return 0;
}
