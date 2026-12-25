#include "m2c.h"

s32 func_020bd614();
s32 func_02006618();
extern s32 data_022438e0;
extern s32 data_022438bc[]; /* data_022438e0 = one past this 9-word array */

void func_0208a5c0(void) {
    if (data_022438e0 != 0) {
        func_020bd614(data_022438e0);
        data_022438e0 = 0;
    }
    func_02006618(&data_022438bc[9], 0, 8);
}
