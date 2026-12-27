/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
s32 func_0202bc18();                       /* extern */
M2C_UNK func_0202bcac();                   /* extern */
M2C_UNK func_0202bd9c(); /* extern */
M2C_UNK func_0202c25c();                     /* extern */
s32 func_0202c274();                         /* extern */
s32 func_ov000_02086b28();          /* extern */
M2C_UNK func_ov000_02086c80();                      /* extern */
extern M2C_UNK data_ov000_0208ed68;

void func_ov000_02086bcc(void) {
    M2C_UNK sp0;

    M2C_FIELD(&data_ov000_0208ed68, s32 *, 4) = func_ov000_02086b28(0x3A, 4);
    if (func_0202bc18(&sp0) == 0) {
        func_02029964();
    }
    func_0202bcac(&sp0);
    func_0202bd9c(0, 4, M2C_FIELD(&data_ov000_0208ed68, s32 *, 4), 5);
    func_0202c25c(2);
    if (func_0202c274(2) != 0) {
        func_02029964();
    }
    func_ov000_02086c80();
}
