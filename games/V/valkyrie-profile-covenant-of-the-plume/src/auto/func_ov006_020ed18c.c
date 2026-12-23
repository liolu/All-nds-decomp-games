/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_0204f91c();                  /* extern */
M2C_UNK func_ov006_020ec8d4();                      /* extern */
extern M2C_UNK data_ov006_020efc3c;

M2C_UNK **func_ov006_020ed18c(M2C_UNK **arg0) {
    *arg0 = &data_ov006_020efc3c;
    func_ov006_020ec8d4();
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
