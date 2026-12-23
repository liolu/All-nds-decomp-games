/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018634();                         /* extern */

s32 func_02018618(s32 arg0) {
    func_02018634();
    func_02018634(arg0 + 4);
    func_02018634(arg0 + 8);
    return arg0;
}
