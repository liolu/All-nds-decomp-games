/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */
M2C_UNK func_0201eb10();                            /* extern */
M2C_UNK func_0201ef74();             /* extern */
s32 func_0209f4e4(); /* extern */
extern M2C_UNK func_02020334;

s32 func_0201f680(void *arg0) {
    func_0201eb10();
    if (M2C_FIELD(arg0, u16 *, 0x2374) == 0) {
        func_0201856c(0x1E82);
    }
    if (func_0209f4e4(&func_02020334, arg0 + 0x22B4, arg0 + 0x1C78, 1, 0) == 2) {
        return 1;
    }
    func_0201ef74(arg0, 5);
    return 2;
}
