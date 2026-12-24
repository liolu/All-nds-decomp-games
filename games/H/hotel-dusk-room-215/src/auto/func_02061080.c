#include "m2c.h"

M2C_UNK func_0208a3dc(); /* extern */
extern M2C_UNK data_02101b44;

void func_02061080(void *arg0, s16 *arg1) {
    *arg1 += 1;
    func_0208a3dc(&data_02101b44, 0, (u16) M2C_FIELD(arg0, s32 *, 0x3098), 0xA00);
}
