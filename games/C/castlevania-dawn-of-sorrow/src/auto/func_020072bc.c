/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02004afc(); /* extern */
M2C_UNK func_020050f4(); /* extern */
s32 func_020054d0(); /* extern */
extern M2C_UNK data_ov004_022b9904;
extern M2C_UNK data_ov004_022c6760;

void func_020072bc(void) {
    s32 temp_r0;

    temp_r0 = func_020054d0(&data_ov004_022c6760, 0, 1, 1, 0);
    if (temp_r0 < 0) {
        return;
    }
    func_020050f4(&data_ov004_022c6760, temp_r0, 0, 0, 0, 0);
    func_02004afc(&data_ov004_022b9904, 0, 1, 1, 0);
}
