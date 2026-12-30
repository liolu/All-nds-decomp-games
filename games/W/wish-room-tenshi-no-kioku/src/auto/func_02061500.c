#include "m2c.h"

M2C_UNK func_0208a8b4(); /* extern */
extern M2C_UNK data_02102044;

void func_02061500(void *arg0, s16 *arg1) {
    *arg1 += 1;
    func_0208a8b4(&data_02102044, 0, (u16) M2C_FIELD(arg0, s32 *, 0x3098), 0xA00);
}
