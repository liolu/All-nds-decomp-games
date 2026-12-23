/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0207b98c();                         /* extern */
M2C_UNK func_0208442c();                     /* extern */
M2C_UNK func_ov003_0213ae38();                      /* extern */
void *func_ov003_02148268();                        /* extern */
M2C_UNK func_ov003_0214890c();                      /* extern */
extern s32 data_ov003_02166adc;

void func_ov003_02148278(void) {
    if (func_ov003_02148268() == NULL) {
        return;
    }
    func_ov003_0213ae38();
    func_ov003_0214890c();
    func_0206d6a0();
    func_0207b98c(M2C_FIELD(M2C_FIELD(func_ov003_02148268(), void **, 8), s32 *, 8));
    func_0208442c(7);
    data_ov003_02166adc = 0;
}
