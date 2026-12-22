/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02001728();                            /* extern */
M2C_UNK func_02012ca0();              /* extern */
extern s32 data_020c0764;

void func_020016f4(void) {
    func_02012ca0(&data_020c0764, 0x74);
    data_020c0764 = 5;
    func_02001728();
}
