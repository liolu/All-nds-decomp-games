/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02077030();                            /* extern */
extern u32 data_020cf5cc;
extern u32 data_020cf5d0;
extern M2C_UNK data_020cf5e0;

M2C_UNK *func_02076ddc(void) {
    if ((u32) data_020cf5d0 >= (u32) data_020cf5cc) {
        func_02077030();
    }
    return &data_020cf5e0;
}
