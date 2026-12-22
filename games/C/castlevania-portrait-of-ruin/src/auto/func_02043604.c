/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011998(); /* extern */
M2C_UNK func_02043db8();                            /* extern */
M2C_UNK func_02043dcc();                            /* extern */
extern M2C_UNK data_0213d164;

s32 func_02043604(void) {
    func_02043dcc();
    if (func_02011998(0xE000, &data_0213d164, 0x1E0, 1) == 0) {
        func_02043db8();
        return 1;
    }
    func_02043db8();
    return 0;
}
