#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0209c600();                      /* extern */
extern M2C_UNK data_02101f88;

void func_0206c42c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    func_0209c600(arg0 + 0x2C);
    func_0208ad44(&data_02101f88, 0);
}
