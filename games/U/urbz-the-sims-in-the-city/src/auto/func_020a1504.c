/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020025e8(); /* extern */
extern s32 data_0211b9ac;
extern M2C_UNK data_0211ba38;

void func_020a1504(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x400000)) {
        return;
    }
    func_020025e8(arg0, &data_0211ba38, data_0211b9ac, 0);
}
