/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02035b04();                            /* extern */
extern M2C_UNK data_02102c78;

M2C_UNK **func_02004e08(M2C_UNK **arg0) {
    *arg0 = &data_02102c78;
    func_02035b04();
    return arg0;
}
