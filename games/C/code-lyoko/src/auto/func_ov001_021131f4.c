/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov001_02113bf4();                            /* extern */
M2C_UNK func_0208f8c8(M2C_UNK **);                  /* extern */
extern M2C_UNK data_ov001_0214a878;

M2C_UNK **func_ov001_021131f4(M2C_UNK **arg0) {
    *arg0 = &data_ov001_0214a878;
    func_ov001_02113bf4();
    func_0208f8c8(arg0);
    return arg0;
}
