/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006134();                         /* extern */
M2C_UNK func_02006384();                         /* extern */
M2C_UNK func_02099e28();    /* extern */
extern void *data_020ca580;
extern s32 data_02136898;
extern s32 data_0213689c;

void func_0202e9d4(void) {
    if (data_02136898 != -1) {
        func_02006384((s16) data_02136898);
        data_02136898 = -1;
    }
    if (data_0213689c == -1) {
        return;
    }
    if (data_0213689c == 0) {
        M2C_FIELD(data_020ca580, s32 *, 0x2C9A0) = 0;
        func_02099e28(data_020ca580 + 0x2C9A0, 0, 2);
    }
    func_02006134((s16) data_0213689c);
    data_0213689c = -1;
}
