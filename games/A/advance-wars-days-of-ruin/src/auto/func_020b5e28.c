#include "m2c.h"

M2C_UNK func_0208c080();             /* extern */
M2C_UNK func_0208fb0c();           /* extern */
void *func_020b5134(); /* extern */
M2C_UNK func_020b51dc();                            /* extern */
M2C_UNK func_020b5200();                /* extern */

void func_020b5e28(void *arg0) {
    void *temp_r0;

    func_020b51dc();
    func_020b5200(arg0 + 0x34, 0);
    func_0208c080(func_020b5134(arg0 + 0x34, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46), 0x10, 0, 0, arg0), 3);
    temp_r0 = func_020b5134(arg0 + 0x34, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46), 0x10, 0, 0, arg0);
    M2C_FIELD(arg0, void **, 0x60) = temp_r0;
    func_0208c080(temp_r0, 4);
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    M2C_FIELD(arg0, s16 *, 0x4A) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 0x38) - 0x1E00);
    func_0208fb0c(0x94, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46));
}
