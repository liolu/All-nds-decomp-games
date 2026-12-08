/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200f2c4(void *);                      /* extern */
M2C_UNK func_020f2e34(void *);                      /* extern */
extern M2C_UNK data_ov008_02135554;

void *func_ov008_02134cec(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_02135554;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x534);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x38)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x534) = NULL;
    }
    func_020f2e34(arg0);
    func_0200f2c4(arg0);
    return arg0;
}
