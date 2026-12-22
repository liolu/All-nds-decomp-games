/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206c544();                         /* extern */
M2C_UNK func_0206cb6c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0206cc24();                      /* extern */
extern s32 data_022b8354;

void func_0206c588(void *arg0, s32 arg1) {
    if (data_022b8354 != 0) {
        func_0206cb6c(arg0, func_0206c544);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0206cc24(arg0);
        return;
    }
    func_0206c544(arg1);
}
