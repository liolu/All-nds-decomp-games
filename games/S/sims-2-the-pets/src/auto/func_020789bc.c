/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02078374();                            /* extern */
M2C_UNK func_0207840c();                   /* extern */
extern M2C_UNK data_02139d3c;

u8 *func_020789bc(u8 *arg0) {
    func_02078374();
    if (*arg0 != 0) {
        func_0207840c(&data_02139d3c);
    }
    return arg0;
}
