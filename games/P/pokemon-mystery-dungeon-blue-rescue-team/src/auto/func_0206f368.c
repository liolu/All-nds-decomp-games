/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02029d60();     /* extern */
M2C_UNK func_ov000_0213ef7c();                      /* extern */
extern M2C_UNK data_020b9bb8;
extern s32 data_02133ce0;
extern s32 data_02133ce4;
extern s32 data_02133cf0;

s32 func_0206f368(s32 arg0) {
    if (data_02133ce0 != 0) {
        return 0;
    }
    func_02029d60(0, &data_020b9bb8, arg0);
    data_02133ce0 = 0xA;
    data_02133cf0 = 1;
    data_02133ce4 = arg0;
    func_ov000_0213ef7c();
    return 1;
}
