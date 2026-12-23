/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02015158();                  /* extern */

void func_0208c430(void *arg0, void **arg1) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(*arg1, M2C_UNK(**)(void **, s32 *), 0x1C)(arg1, &sp0);
    func_02015158(&sp4, sp0);
    M2C_FIELD(arg0, s32 *, 0xC) = sp4;
}
