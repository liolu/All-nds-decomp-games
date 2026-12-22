/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020120bc();                         /* extern */
M2C_UNK func_02012438();                            /* extern */
M2C_UNK func_0201243c();                            /* extern */
s32 func_0208a8e4();               /* extern */
extern void *data_0213225c;
extern s32 data_02132264;

s32 func_020120f8(void) {
    s32 temp_r4;

    if (data_0213225c == NULL) {
        return 0;
    }
    if (data_02132264 != 0) {
        return 0;
    }
    temp_r4       = M2C_FIELD(data_0213225c, s32 *, 0x1C);
    data_02132264 = func_0208a8e4(temp_r4, func_020120bc(0) - temp_r4, 1);
    func_0201243c();
    func_02012438();
    return 1;
}
