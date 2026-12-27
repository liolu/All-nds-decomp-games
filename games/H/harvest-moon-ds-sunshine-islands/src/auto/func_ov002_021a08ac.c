#include "m2c.h"

M2C_UNK func_0208c648();           /* extern */
M2C_UNK func_ov002_021a0104();           /* extern */
M2C_UNK func_ov002_021a1c80();                   /* extern */
extern M2C_UNK func_ov002_021a0960;

void func_ov002_021a08ac(void *arg0) {
    func_ov002_021a1c80(M2C_FIELD(arg0, s32 *, 0x60));
    func_0208c648(arg0, &func_ov002_021a0960);
    func_ov002_021a0104(arg0, 0x3F6);
}
