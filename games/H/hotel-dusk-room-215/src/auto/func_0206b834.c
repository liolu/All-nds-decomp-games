#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0209ab58();                      /* extern */
extern M2C_UNK data_02101b44;

void func_0206b834(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    func_0209ab58(arg0 + 0x2C);
    func_0208a028(&data_02101b44, 0);
}
