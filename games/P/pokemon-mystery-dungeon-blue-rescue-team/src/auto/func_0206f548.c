/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201f994();                         /* extern */
M2C_UNK func_02029b60();                         /* extern */
M2C_UNK func_ov000_0213ef7c();                      /* extern */
extern s32 data_02133ce0;
extern s32 data_02133ce4;
extern s32 data_02133cf0;

s32 func_0206f548(s32 arg0) {
    if (data_02133ce0 == 0) {
        data_02133ce0 = 4;
        data_02133cf0 = 1;
        data_02133ce4 = arg0;
        func_ov000_0213ef7c();
        if (func_0201f994(0xD) == 0) {
            func_02029b60((u16) arg0);
        }
        return 1;
    }
    return 0;
}
