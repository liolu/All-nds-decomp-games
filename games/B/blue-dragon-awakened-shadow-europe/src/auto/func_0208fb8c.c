#include "m2c.h"

M2C_UNK func_0207d4cc();                            /* extern */
extern s32 data_02164edc;

void func_0208fb8c(void) {
    if (data_02164edc == 0) {
        return;
    }
    if (data_02164edc != 0) {
        func_0207d4cc();
    }
    data_02164edc = 0;
}
