/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02074314(M2C_UNK **);                  /* extern */
M2C_UNK func_ov002_02141f94();                            /* extern */
extern M2C_UNK data_ov002_02142968;

M2C_UNK **func_ov002_02141ef0(M2C_UNK **arg0) {
    *arg0 = &data_ov002_02142968;
    func_ov002_02141f94();
    func_02074314(arg0);
    return arg0;
}
