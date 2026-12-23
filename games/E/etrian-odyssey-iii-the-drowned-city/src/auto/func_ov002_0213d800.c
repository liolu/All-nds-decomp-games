/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_ov002_0213d7ac();                      /* extern */
extern s32 data_ov002_02147c40;

void func_ov002_0213d800(void *arg0) {
    func_ov002_0213d7ac();
    func_0201db4c(M2C_FIELD(arg0, s32 *, 4));
    data_ov002_02147c40 = 0;
}
