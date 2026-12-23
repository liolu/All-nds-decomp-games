/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                         /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0207b98c();                            /* extern */
M2C_UNK func_0208442c();                     /* extern */
s32 *func_ov003_0213c8e4();                         /* extern */
M2C_UNK func_ov003_0213ca2c();                /* extern */
M2C_UNK func_ov003_02147650();                      /* extern */
extern s32 data_ov003_02166ac0;

void func_ov003_0213da80(void *arg0) {
    if (*func_ov003_0213c8e4() != 0) {
        func_0207b98c();
    }
    func_0206d6a0();
    func_ov003_02147650();
    func_0202e430(M2C_FIELD(arg0, s32 *, 8));
    func_0208442c(7);
    func_ov003_0213ca2c(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    data_ov003_02166ac0       = 0;
}
