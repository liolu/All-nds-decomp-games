/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_02174f90();                            /* extern */
extern s32 data_ov006_0219cf54;

void func_ov006_02174fdc(s32 arg0) {
    if (data_ov006_0219cf54 != 0) {
        return;
    }
    data_ov006_0219cf54 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_02174f90();
}
