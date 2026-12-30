#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0209ab60();                      /* extern */
extern M2C_UNK data_02102044;

void func_0206bcb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f18();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    func_0209ab60(arg0 + 0x2C);
    func_0208a3ac(&data_02102044, 0);
}
