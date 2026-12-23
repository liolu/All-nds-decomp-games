/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040bcc();   /* extern */
extern M2C_UNK func_02040b1c;

void func_02040bb8(M2C_UNK arg0) {
    s32 sp0;

    sp0 = 0;
    func_02040bcc(arg0, &func_02040b1c, &sp0);
}
